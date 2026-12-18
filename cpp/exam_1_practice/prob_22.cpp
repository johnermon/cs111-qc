#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '*';

  int x = 0;
  while (x < 1) {
    cout << "Give me a positive integer: ";
    cin >> x;
  }

  for (int i = 1; i <= x; i++) {
    for (int j = 1; j <= x; j++) {
      if (i == x || j == x || i == 1 || j == 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
