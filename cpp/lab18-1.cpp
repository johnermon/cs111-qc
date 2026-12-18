#include <iostream>

using namespace std;

char first_letter(string &str) { return str[1]; }

const char *get_touhou_game(size_t number) {
  const char *names[]{"Highly Responsive to Prayers",
                      "Story of Eastern Wonderland",
                      "Phantasmagoria of Dim. Dream",
                      "Lotus Land Story",
                      "Mystic Square",
                      "Embodiment of Scarlet Devil",
                      "Perfect Cherry Blossom",
                      "Imperishable Night",
                      "Phantasmagoria of Flower View",
                      "Mountain of Faith",
                      "Subterranean Animism",
                      "Undefined Fantastic Object",
                      "Ten Desires",
                      "Double Dealing Character",
                      "Legacy of Lunatic Kingdom",
                      "Hidden Star in Four Seasons",
                      "Wily Beast and Weakest Creature",
                      "Unconnected Marketeers",
                      "Unfinished Dream of All Living Ghost",
                      "Fossilized Wonders"};

  return names[number - 1];
}

int main() {
  for (size_t i = 1; i <= 20; i++) {
    cout << "Touhou game number " << i << " is " << get_touhou_game(i) << "!\n";
  }
  return 0;
}
