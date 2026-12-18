#include <iostream>

using namespace std;

int thirdDigit(int n) {
  if (n < 100)
    return 0;
  else if (n < 1000)
    return n % 10;
  else
    return thirdDigit(n / 10);
}

int main() {
  cout << "third digit is of 20456 is " << thirdDigit(20456) << '\n';
  cout << "third digit is of 33222 is " << thirdDigit(3342) << '\n';
  cout << "third digit is of 123 is " << thirdDigit(123) << '\n';
  cout << "third digit is of 98304 is " << thirdDigit(98304) << '\n';

  return 0;
}
