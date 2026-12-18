#include <iostream>

using namespace std;

int main() {
  constexpr int row = 3, col = 4;

  int mat1[row][col] = {
      {1, 2, 3, 4},
      {9, 8, 2, 7},
      {9, 4, 6, 2},
  };

  for (int i = 0, j = 0; i < row; i++, j = 0) {
    cout << '|';

    for (;;) {
      cout << mat1[i][j];

      switch (col - j) {
      default:
        j++;
        cout << ", ";
        continue;

      case 1:
        break;
      }

      break;
    }
    cout << "|\n";
  }

  cout << "__________________________\n"
          "~~~~~~~~~~~~~~~~~~~~~~~~~~\n";

  for (int j = 0, i = 0; j < col; j++, i = 0) {
    cout << '|';

    for (;;) {

      cout << mat1[i][j];
      switch (row - i) {
      default:
        i++;
        cout << ", ";
        continue;

      case 1:
        break;
      }

      break;
    }
    cout << "|\n";
  }

  return 0;
}
