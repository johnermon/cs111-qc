#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  int n = 0;
  while (n < 1) {
    cout << "How many times do you want to roll?: ";
    cin >> n;
  }

  for (int i = 1; i <= n; i++)
    cout << "Roll " << i << ": " << rand() % 7 + 1 << '\n';

  return 0;
}
