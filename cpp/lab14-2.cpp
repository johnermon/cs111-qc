#include <iostream>

using namespace std;

int main() {
  int rows;

  do {
    cout << "Enter number of rows: ";
    cin >> rows;
  } while (rows < 1);

  for (int i = 1; i <= rows; i++) {
    int sum = 0;

    for (int j = 1; j <= i; j++) {
      sum += j;
      cout << j;

      if (j != i)
        cout << " + ";
      else
        cout << ' ';
    }
    cout << "= " << sum << '\n';
  }
  return 0;
}
