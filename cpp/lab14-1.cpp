#include <iostream>

using namespace std;

int main() {
  int rows, columns;

  do {
    cout << "Enter number of rows: ";
    cin >> rows;
  } while (rows < 1);

  do {
    cout << "Enter number of columns: ";
    cin >> columns;
  } while (columns < 1);

  for (int i = 1; i <= rows; i++) {
    for (int j = 1; j <= columns; j++)
      cout << i * j << '\t';

    cout << '\n';
  }

  return 0;
}
