#include <iostream>

using namespace std;

double countChange(int q, int d, int n, int p) {
  return 0.25 * q + 0.10 * d + 0.05 * n + 0.01 * p;
}

int main() {
  int q = 10, d = 5, n = 1, p = 2;
  cout << "You have $" << countChange(q, d, n, p) << '\n';
  return 0;
}
