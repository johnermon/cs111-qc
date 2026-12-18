#include <iostream>

using namespace std;

int main() {
  int arr[10] = {};
  double a = 0;
  cout << "Enter ten numbers:\n";
  for (int i = 0; i < 10; i++) {
    cout << " ";
    cin >> arr[i];
    a += arr[i];
  }

  a /= 10;

  cout << "Average of the integers in array: " << a << '\n';

  double b = 0;
  int cnt = 0;

  for (int i = 0; i < 10; i++)
    if ((double)arr[i] >= a) {
      b += arr[i];
      cnt++;
    }

  b /= cnt;

  cout << "Average of the integers in array greater than or equal to the "
          "overall average: "
       << b << '\n';

  return 0;
}
