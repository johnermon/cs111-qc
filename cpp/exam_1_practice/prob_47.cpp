#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '*';

  int n = 0;
  while (n < 1) {
    cout << "Give me a positive integer: ";
    cin >> n;
  }

  int y = (n + 1) / 2;

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= n; j++) {
      if ((j >= ((n + 1) / 2) - i + 1) && (j <= (n / 2) + i))
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
