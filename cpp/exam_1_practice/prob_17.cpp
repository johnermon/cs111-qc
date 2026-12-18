
#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ';
  // technically out of the scope of this class but i do not care
  constexpr const char *fill = "OX";

  int n = 0;
  while (n < 1) {
    cout << "Give me a positive integer: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (j <= i)
        cout << fill[i % 2];
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
