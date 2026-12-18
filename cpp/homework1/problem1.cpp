#include <cmath>
#include <iostream>

using namespace std;

int numberOdd(int x, int y) { return abs(x % 2) + abs(y % 2); }

int closest(double x) {
  int whole = (int)x;
  if (x - whole > 0.5)
    whole++;

  return whole;
}

int max(int a, int b, int c, int d) {
#define max a
  int numbers[]{b, c, d};
  for (int num : numbers)
    if (num > max)
      max = num;

  return max;
}

int firstDigit(int x) {
  x = abs(x);
  while (x > 9)
    x /= 10;

  return x;
}

int main() {
  cout << numberOdd(0, 8) << '\n';
  cout << numberOdd(7, 8) << '\n';
  cout << numberOdd(7, 99) << '\n';

  cout << closest(3.35) << '\n';
  cout << closest(3.75) << '\n';

  cout << max(3, 1, 5, 1) << '\n';
  cout << max(0, 1, 2, 6) << '\n';
  cout << max(-1, 7, 4, 1) << '\n';
  cout << max(11, 1, 4, 1) << '\n';

  cout << firstDigit(19683) << '\n';
  cout << firstDigit(27) << '\n';

  return 0;
}
