#include <iostream>

using namespace std;

int main() {
  constexpr int x = 52, y = 52;
  constexpr char whitespace = 'X', fill = 'O';

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= x; j++) {
      if (i == j || i == y - j + 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
