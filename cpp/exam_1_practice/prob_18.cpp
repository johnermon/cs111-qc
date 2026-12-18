#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = 'X', fill = 'O';

  int n;
  cout << "Give me a positive integer: ";
  cin >> n;
  if (n < 1)
    return 1;

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j < i)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
