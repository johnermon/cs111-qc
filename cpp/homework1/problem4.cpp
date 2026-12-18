#include <iostream>

using namespace std;

// all values of abs x-y less than 11 (difference of more than 10) evaluate to
// zero in integer division. all bool not equal to zero are true. so if its 10
// or less between x and y it evaluates to zero or false. no need for if
// statement here essentially. in the case x = y, x - y = zero so we logical and
// tmp with tmp / 11
//
// this creates a that tmp has to be non zero and tmp / 11 has to be non zero.
// which handles all edge cases with no if statement
bool areVeryDifferent(int x, int y) {
  int tmp = x - y;
  return (tmp / 11) && tmp;
}

int main() {
  int x = 4, y = 10, z = -4;
  if (areVeryDifferent(x, y))
    cout << "x and y are very different.\n";
  if (areVeryDifferent(x, z))
    cout << "x and z are very different.\n";
  if (areVeryDifferent(y, z))
    cout << "y and z are very different.\n";

  return 0;
}
