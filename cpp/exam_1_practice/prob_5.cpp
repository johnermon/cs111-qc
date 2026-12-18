#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = 'X', fill = ' ';

  cout << "Enter Width: ";
  int width;
  cin >> width;

  for (int i = 1; i <= 2 * width - 1; i++) {
    for (int j = 1; j <= width; j++) {
      if (                                  //
          (i <= width && j == i) ||         //
          (i > width && j == 2 * width - i) //
      )
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
