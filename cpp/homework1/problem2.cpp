#include <cmath>
#include <iostream>

using namespace std;

int count_digits_recursive(int in) {
  if (in == 0)
    return 0;

  int digit = in % 10;
  return (1 - 2 * (digit % 2)) * digit + count_digits_recursive(in / 10);
}
int oddLessEven(int in) {
  in = abs(in);
  return count_digits_recursive(in);
}

int main() {
  cout << oddLessEven(23) << '\n';
  cout << oddLessEven(1234) << '\n';
  cout << oddLessEven(777) << '\n';
  return 0;
}
