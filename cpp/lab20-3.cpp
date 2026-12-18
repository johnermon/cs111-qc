#include <iostream>

using namespace std;

bool unlucky(int n) {
  if (n < 10)
    return false;
  else if (n < 100)
    return (n / 10 + n % 10) == 13;
  else
    return unlucky(n / 10);
}

int main() {
  int x = 6789;

  if (unlucky(x))
    cout << x << " is unlucky\n";
  else
    cout << x << " is not unlucky\n";

  int y = 2475;

  if (unlucky(y))
    cout << x << " is unlucky\n";
  else
    cout << x << " is not unlucky\n";

  return 0;
}
