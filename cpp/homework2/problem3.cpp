#include <iostream>

using namespace std;

int twoLeftDigitSum(int n) {
  if (n == 0)
    return 0;
  else if (n < 100)
    return n % 10 + n / 10;

  return twoLeftDigitSum(n / 10);
}

int main() {
  cout << twoLeftDigitSum(567982) << '\n';
  cout << twoLeftDigitSum(107982) << '\n';
  return 0;
}
