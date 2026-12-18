#include <iostream>

using namespace std;

int main() {
  constexpr int x = 50, y = 200;
  constexpr char whitespace = 'X', fill = 'O';

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= x; j++) {
      if (i % 3 == 0)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
