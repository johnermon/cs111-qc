#include <cmath>
#include <iostream>

using namespace std;

double sumRatiosInternal(int x, int y) {
  if (x == 0 || y == 0)
    return 0;

  return (double)(x % 10) / (double)(y % 10) +
         sumRatiosInternal(x / 10, y / 10);
}

double sumRatios(int x, int y) {
  x = abs(x), y = abs(y);
  return sumRatiosInternal(x, y);
}

int main() {
  cout << sumRatios(132, 568) << '\n';
  cout << sumRatios(123, 456) << '\n';
  return 0;
}
