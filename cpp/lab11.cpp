#include <iostream>

using namespace std;

int main() {
  int sum = 0, num = 0;
  cout << "Please enter a Number: ";
  cin >> num;
  while (num != 0) {
    sum = sum + num % 10;
    num /= 10;
  }
  cout << sum << '\n';
  return 0;
}
