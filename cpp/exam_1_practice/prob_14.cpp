#include <iostream>

using namespace std;

int main() {
  constexpr int x = 51, y = 101;
  constexpr char whitespace = 'X', fill = 'O';

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= x; j++) {
      if (i == (y + 1) / 2 || i == (y / 2) + 1 || j == (x + 1) / 2 ||
          j == (x / 2) + 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
