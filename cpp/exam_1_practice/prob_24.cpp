#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill1 = 'X', fill2 = '+';
  int n = 0;
  while (n < 1) {
    cout << "Give me a positive integer: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j == i || j == n - i + 1)
        cout << fill1;
      else if (j == (n + 1) / 2 || j == (n / 2) + 1 || i == (n + 1) / 2 ||
               i == (n / 2) + 1)
        cout << fill2;
      else
        cout << whitespace;
    }
    cout << '\n';
  }

  return 0;
}
