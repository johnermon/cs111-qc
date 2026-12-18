#include <iostream>
using namespace std;

int main() {
  int three_pointers;
  int two_pointers;
  cout << "How many 3-pointers? ";
  cin >> three_pointers;
  cout << "How many 2-pointers? ";
  cin >> two_pointers;
  cout << "Total points scored: " << 3 * three_pointers + 2 * two_pointers
       << '\n';

  return 0;
}
