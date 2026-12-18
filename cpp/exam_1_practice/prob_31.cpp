#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ';
  constexpr const char *fill = "yx";

  int n;
  cout << "Give me an integer between 1 and 18: ";
  cin >> n;

  if (n < 1 || n > 18)
    return 1;

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j >= i)
        cout << fill[j % 2];
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
