#include <iostream>

using namespace std;

int digitMatch(int a, int b, int c) {
  if (a == 0 || b == 0 || c == 0)
    return 0;

  return (int)((a % 10 & b % 10) == c % 10) +
         digitMatch(a / 10, b / 10, c / 10);
}

int main() {
  cout << digitMatch(168, 567, 767) << '\n';
  cout << digitMatch(143, 243, 343) << '\n';
  return 0;
}
