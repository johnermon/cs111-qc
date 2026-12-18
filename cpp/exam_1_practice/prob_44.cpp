#include <iostream>

using namespace std;

int main() {
  constexpr const char *fills = "o#";

  int n = 0;
  while (n < 1) {
    cout << "Give me a positive integer: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++)
      cout << fills[min(n - j + 1, n - i + 1) % 2];
    cout << '\n';
  }
  return 0;
}
