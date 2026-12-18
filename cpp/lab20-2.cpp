#include <iostream>

using namespace std;

int useRecursion(int n) {
  if (n < 10)
    return 0;
  else if (n < 100)
    return n % 10 + n / 10;
  else
    return useRecursion(n / 10);
}

int main() {
  cout << useRecursion(20456) << '\n';
  cout << useRecursion(3342) << '\n';
  cout << useRecursion(123) << '\n';
  cout << useRecursion(98304) << '\n';

  return 0;
}
