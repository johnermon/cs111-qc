#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ';
  int n = 0;
  while (n < 1 || n > 9) {
    cout << "Give me an integer between 1 and 9: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j <= n - i + 1)
        cout << i;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
