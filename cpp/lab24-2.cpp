#include <iostream>

using namespace std;

int maxRow(int arr[2][5], int row, int col) {
  int max = 0, max_row = 0;
  for (int i = 0; i < row; i++) {
    int pos = 0;
    for (int j = 0; j < col; j++)
      if (arr[i][j] >= 0)
        pos++;

    if (pos > max)
      max = pos, max_row = i;
  }
  return max_row;
}

auto main() -> int {
  int x[2][5] = {{-5, -6, -4, -7, -8}, {-1, -2, 1, -3, 5}};
  cout << maxRow(x, 2, 5) << '\n';
  return 0;
  return 0;
}
