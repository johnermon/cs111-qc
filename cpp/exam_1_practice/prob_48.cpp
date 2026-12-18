#include <iostream>

using namespace std;

int main() {
  constexpr const char *whitespace = "  ", *fill[] = {" *", "* "};

  int n = 0;
  while (n < 1) {
    cout << "give me a positive integer: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      int mod = (i + n - 1) % 2;
      int blank = (n - i + mod) / 2;
      if (blank < j && j - blank < i + 1)
        cout << fill[mod];
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
