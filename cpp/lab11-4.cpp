#include <iostream>

using namespace std;

int main() {
  string name;
  cout << "Enter a name and i will repeat it back to you. Type END when you "
          "wish to quit.\n";
  while (true) {
    cout << "> ";
    cin >> name;
    if (name == "END")
      break;
    else
      cout << name << '\n';
  }
  cout << "I am done.\n";
  return 0;
}
