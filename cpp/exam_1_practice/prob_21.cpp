#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '*';

  int n = 0;
  while (n < 1) {
    cout << "Give me a positive integer: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (i == 1 || j == (n / 2) + 1 || j == (n + 1) / 2)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
