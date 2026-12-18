#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = 'X', fill = 'O';
  int n = 0;
  while (n < 1 || n > 21) {
    cout << "Give me an integer between 1 and 21 ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j == i || j == i + 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
