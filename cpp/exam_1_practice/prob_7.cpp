#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = 'O', fill = ' ';
  int n = 0;
  while (n < 1 || n > 15) {
    cout << "Give me an integer between 1 and 15: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j == i || j + 1 == i)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
