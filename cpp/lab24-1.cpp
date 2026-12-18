#include <iostream>

using namespace std;

int main() {
  int data[2][4] = {{3, 1, 4, 1}, {2, 7, 1, 8}};

  for (int i = 0; i < 2; i++) {
    int sum = 0;
    for (int j = 0; j < 4; j++) {
      int num = data[i][j];
      sum += num;
      cout << num << ' ';
    }
    cout << "sum of row " << i << " is " << sum << '\n';
  }

  return 0;
}
