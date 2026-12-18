#include <iostream>

using namespace std;

int main() {
  constexpr int x = 51, y = 101;
  constexpr char whitespace = 'X', fill = 'O';

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= x; j++) {
      if (j % 4 == 0)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
