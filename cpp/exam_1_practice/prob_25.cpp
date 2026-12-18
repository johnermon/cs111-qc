#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = '_', fill = '*';
  int x = 0;
  while (x < 1) {
    cout << "Give me a positive integer: ";
    cin >> x;
  }

  x = x * 2 - 1;

  for (int i = 1; i <= x; i++) {
    for (int j = 1; j <= x; j++) {
      if ((i * j) % 2 == 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }

  return 0;
}
