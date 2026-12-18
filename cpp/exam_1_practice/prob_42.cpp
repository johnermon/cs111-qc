#include <iostream>

using namespace std;

int main() {
  constexpr const char *fill1 = " *", *fill2 = "* ";
  int n;
  cout << "Give me a positive integer: ";
  cin >> n;
  if (n < 1)
    return 1;

  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0)
      for (int j = 1; j < n; j++)
        cout << fill1;
    else
      for (int j = 1; j <= n; j++)
        cout << fill2;
    cout << '\n';
  }
  return 0;
}
