#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '*';

  int n = 0;
  while (n < 1) {
    cout << "Give me a positive integer: ";
    cin >> n;
  }

  int y = 2 * n - 1;

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= n; j++) {
      if (((j == i) && (i <= n)) || ((j == n - i % n) && (i > n)))
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
