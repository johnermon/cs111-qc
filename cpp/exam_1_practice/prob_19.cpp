#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill1 = '+', fill2 = 'X', fill3 = '*';

  int n;
  cout << "Give me a positive integer: ";
  cin >> n;
  if (n < 1)
    return 1;

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (!(j == i || i == n - j + 1))
        cout << whitespace;
      else if (j < (n + 1) / 2)
        cout << fill1;
      else if (j > (n / 2) + 1)
        cout << fill2;
      else
        cout << fill3;
    }
    cout << '\n';
  }
  return 0;
}
