#include <iostream>

using namespace std;

int addRecInternal(int n) {
  if (n == 0)
    return 0;

  return n + addRecInternal(n - 1);
}

int addRec(int n) {
  int in_abs = abs(n);
  int sign = n / in_abs;

  return sign * addRecInternal(in_abs);
}

int main() {
  cout << addRec(3) << '\n';
  cout << addRec(-10) << '\n';
  return 0;
}
