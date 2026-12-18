//====================================================
//CS111 Student  info rs
//if its worth doing, its worth overdoing - adam savage
//=====================================================
use std::{
    error::Error,
    fs::File,
    io::{self, Write, stdin, stdout},
};

//rust allows you to do stuff like this, so why not.
type UserParams<'a, const N: usize> = [LineType<'a>; N];

enum LineType<'a> {
    Input {
        input_prompt: &'a str,
        input_format: Option<fn(input: &mut String) -> Result<(), Box<dyn Error>>>,
        output_text: &'a str,
    },
    Static(&'a str),
}

//where the magic happens
pub trait CreateUserFile<'a, const N: usize> {
    fn generate_student_info(&self, file_name: &'a str) -> Result<(), Box<dyn Error>>;

    fn get_input(&self) -> Result<[(&'a str, Option<String>); N], Box<dyn Error>>;

    fn construct_file(
        file_name: &'a str,
        fields: [(&'a str, Option<String>); N],
    ) -> std::io::Result<()>;
}

impl<'a, const N: usize> CreateUserFile<'a, N> for UserParams<'a, N> {
    fn generate_student_info(&self, file_name: &'a str) -> Result<(), Box<dyn Error>> {
        let processed_buf = self.get_input()?;
        Self::construct_file(file_name, processed_buf)?;
        Ok(())
    }

    fn get_input(&self) -> Result<[(&'a str, Option<String>); N], Box<dyn Error>> {
        let stdin = stdin();
        let mut stdout = stdout();

        let mut input_field = |field_desc: &str| -> io::Result<String> {
            print!("{field_desc}");
            stdout.flush()?;
            let mut out = String::new();
            stdin.read_line(&mut out)?;
            //gets rid of that pesky newline
            let new_len = out.trim_end_matches(['\r', '\n']).len();
            out.truncate(new_len);
            Ok(out)
        };

        let mut out: [(&'a str, Option<String>); N] = [const { ("", None) }; N];

        for (line, buf) in self.iter().zip(&mut out) {
            match line {
                LineType::Static(output_text) => {
                    *buf = (output_text, None);
                }

                LineType::Input {
                    input_prompt,
                    input_format,
                    output_text,
                } => {
                    let mut val = input_field(input_prompt)?;
                    if let Some(format) = input_format {
                        format(&mut val)?;
                    }
                    *buf = (output_text, Some(val));
                }
            }
        }
        Ok(out)
    }

    fn construct_file(
        file_name: &'a str,
        fields: [(&'a str, Option<String>); N],
    ) -> io::Result<()> {
        let mut user_file = File::create(file_name)?;

        for field in fields.iter() {
            write!(user_file, "{}", field.0)?;
            if let Some(input) = &field.1 {
                writeln!(user_file, "{}", input)?
            } else {
                writeln!(user_file)?;
            };
        }

        println!("\nInformation has been successfully saved to '{file_name}'");
        Ok(())
    }
}

fn os_evangelism_format(computer: &mut String) -> Result<(), Box<dyn Error>> {
    let msg = match (
        computer.as_str(),
        std::env::consts::ARCH,
        std::env::consts::OS,
    ) {
        ("Linux" | "linux", _, "linux") => " (Based, Btw)",
        ("Linux" | "linux", _, _) => " (Liar, killer, demon Back to the river Aras - Serj Tankian)",

        ("Windows" | "windows", _, "windows") => {
            " (you are aware windows is spyware right. check out https://archlinux.org/?)"
        }
        ("Windows" | "windows", _, "linux") => {
            " (why would you even lie about this, you know better)"
        }

        ("Windows" | "windows", _, "macos") => {
            " (grandma, you might be confused on computer terminology, check out this wikipedia page https://en.wikipedia.org/wiki/Operating_system)"
        }

        ("MacOS" | "macos" | "Macos", "aarch64", "macos") => " (Check out https://asahilinux.org/)",
        ("MacOS" | "macos" | "Macos", "x86_64", "macos") => {
            " (you are aware you can run straight arch on an intel mac. check out https://archlinux.org/)"
        }

        ("TempleOS" | "Templeos" | "templeos", _, _) => {
            //ironic quote for this codebase lmao
            " (An idiot admires complexity, a genius admires simplicity - Terry A Davis)"
        }
        _ => "",
    };

    computer.push_str(msg);

    Ok(())
}

fn main() -> Result<(), Box<dyn Error>> {
    //the way this program now works is it takes the name of the field presented to the user
    //the same field name in the output program and manually generates all the fieds dymamically

    [
        LineType::Static("User Information"),
        LineType::Static("---------------"),
        LineType::Input {
            input_prompt: "Please enter your information:\n Name: ",

            //u can use a closure, so long as it doesnt capture local variables
            input_format: Some(|name| {
                //this formatting makes ur name super pretty and nice
                name.insert_str(0, "✨💖");
                name.push_str("💖✨");
                Ok(())
            }),
            output_text: "Name: ",
        },
        LineType::Input {
            input_prompt: "Computer System (e.g., Windows, MacOS, Linux): ",

            //or a standard funcion pointer! ooh very cool
            input_format: Some(os_evangelism_format),
            output_text: "Computer System: ",
        },
        LineType::Input {
            input_prompt: "Previous Programming Experience: ",

            //or nothing. formatting is optional!
            input_format: None,
            output_text: "Programming Experience: ",
        },
    ]
    .generate_student_info("user_info.txt")?;

    [
         LineType::Static("Editor Information"),
         LineType::Static("---------------"),
         LineType::Input {
             input_prompt: "What editor do you use: ",
             input_format: Some(|editor| {
                 editor.push_str(match editor.as_str() {
                     "nvim" => " (Correct)",
                     "emacs" => " (Nvim is better but you do you)",
                     "vscode" => " (Vscode has telemetry, use vscodium, the oss binaries if you really want a gui editor)",
                     "visual studio" => " (Ok millenial)",
                     "eclipse" => " (Ok boomer)",
                     "jetbrains" => " (Dont you have some things to synergize some corporate profits, fictitious capital feind)",
                     _ => "",
                 });
                 Ok(())
             }),
             output_text: "Editor: ",
         },
     ]
     .generate_student_info("editor_info.txt")?;

    Ok(())
}
