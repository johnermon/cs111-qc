#include <iostream>

using namespace std;

int main() {
  constexpr int x = 5, y = 5;
  constexpr char whitespace = '=', fill = '$';
  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= x; j++) {
      if (x - j < i - 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
