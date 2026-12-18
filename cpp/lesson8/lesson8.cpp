#include <iostream>

using namespace std;

int main() {
  int a, n;
  cout << "Compute a to the n.\n Input a: ";
  cin >> a;
  cout << "Input B: ";
  cin >> n;

  int i = 1;
  int result = 1;

  while (i <= n) {
    i++;
    result *= a;
  }

  cout << "Result is: " << result << '\n';
  return 0;
}
