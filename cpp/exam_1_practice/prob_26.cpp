#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '*';
  int n = 0;
  while (n < 1 || n > 23) {
    cout << "Give me an integer between 1 and 23: ";
    cin >> n;
  }

  int y = n * 2 - 1;

  for (int i = 1; i <= y; i++) {
    for (int j = 1; j <= n; j++) {
      if                                    //
          (                                 //
              i == 1 || i == n || i == y || //
              ((i < n) && (j == 1)) ||      //
              ((i > n) && (j == n))         //
          )
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }

  return 0;
}
