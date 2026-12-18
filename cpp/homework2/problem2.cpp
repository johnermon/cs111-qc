#include <iostream>

using namespace std;

int thirdDigit(int n) {
  switch ((n < 100) + ((n < 1000) << 1)) {
  case 3:
    return 0;
  case 2:
    return n % 10;
  default:
    return thirdDigit(n / 10);
  }
}

int main() {
  cout << thirdDigit(347) << " ";
  cout << thirdDigit(2048) << " ";
  cout << thirdDigit(560125) << '\n';
  return 0;
}
