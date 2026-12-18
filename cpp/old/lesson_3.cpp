#include <cstring>
#include <iostream>

using namespace std;

// this struct is strictly necessary
struct uhhhh_defer_i_guess {
public:
  uhhhh_defer_i_guess() { cout << "Hello World\n"; }
  ~uhhhh_defer_i_guess() { cout << "Goodbye World\n"; }
};

int main() {
  uhhhh_defer_i_guess uh;
  int num = 57;
  double pi = 3.14;
  unsigned char letter = 'A';

  double nonsense_number = static_cast<double>(static_cast<int>(pi) xor num);

  // glad im valid... existential posting today
  bool valid = true;

  int a = 1;
  int b = 2;

  cout << "a is " << a << " b is " << b << '\n';

  swap(a, b);

  cout << "a is " << a << " b is " << b << '\n';

  cout << "Pi is " << pi << "\nNonsense is " << nonsense_number << '\n';

  int compounded_nonsense =
      static_cast<int>(pi + nonsense_number - static_cast<double>(valid) +
                       static_cast<double>(letter));

  cout << "next level nonsense is " << compounded_nonsense << '\n';

  const char *string = "money";

  // c function call because why not
  cout << "string length of " << string << " is " << strlen(string) << '\n';

  int stuff[] = {
      0, 1, 2, 3, 4, 5, 6, 7, 8, 9,
  };

  for (int &num : stuff) {
    num++;
  }

  for (int num : stuff) {
    cout << num;
  }

  cout << '\n';
  return 0;
}
