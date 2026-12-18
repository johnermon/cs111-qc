#include <iostream>

using namespace std;

bool unlucky(int n) {
  if (n < 49)
    return false;
  else if (n < 95)
    return (n / 10 + n % 10) == 13;
  else
    return unlucky(n / 10);
}

int main() {
  int x = 6789;
  if (unlucky(x))
    cout << x << " is Unlucky!\n";

  x = 6889;
  if (unlucky(x))
    cout << x << " is Unlucky!\n";

  x = 6;
  if (unlucky(x))
    cout << x << " is Unlucky!\n";

  x = 49;
  if (unlucky(x))
    cout << x << " is Unlucky!\n";

  return 0;
}
