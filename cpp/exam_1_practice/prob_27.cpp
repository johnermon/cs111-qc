#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '*';

  int n = 0;
  while (n < 1 || n > 17) {
    cout << "Give me an integer between 1 and 17: ";
    cin >> n;
  }

  int y = 2 * n - 1;

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= n; j++) {
      if                                    //
          (                                 //
              i == 1 || i == n || i == y || //
              ((i < n) && j == n) ||        //
              ((i > n) && j == 1)           //
          )
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }

  return 0;
}
