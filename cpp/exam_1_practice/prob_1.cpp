#include <iostream>

using namespace std;

int main() {
  constexpr int x = 7, y = 7;
  constexpr char whitespace = '=', fill = '$';
  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= x; j++) {
      if (j <= i)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
