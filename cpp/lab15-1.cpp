#include <cmath>
#include <iostream>

using namespace std;

int main() {
  cout << sqrt(7.0) << '\n';

  int n;
  double sqr;
  for (n = 1, sqr = sqrt(n); !((sqr >= 1.4) && (sqr < 1.5)); sqr = sqrt(++n))
    ;

  cout << "SQRT OF " << n << " IS " << sqr << '\n';

  srand(time(0));
  cout << rand() % 101 + 100 << '\n';

  cout << rand() % 26 + 25 << '\n';
  return 0;
}
