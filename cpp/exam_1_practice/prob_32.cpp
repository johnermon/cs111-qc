#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ';

  int n = 0;
  while (n < 1 || n > 20) {
    cout << "Give me an integer between 1 and 20: ";
    cin >> n;
  }

  for (int i = 1, letter = 0; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j >= i) {
        cout << char(65 + letter % 26);
        letter++;
      } else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
