#include <iostream>

using namespace std;

int main() {
  constexpr const char *fills = "o#";

  int n;
  cout << "Enter a positive integer n: ";
  for (;;) {
    cin >> n;
    if (n < 1)
      cout << "Not positive. Enter another: ";
    else
      break;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++)
      cout << fills[min(j, n - i + 1) % 2];

    cout << '\n';
  }

  return 0;
}
