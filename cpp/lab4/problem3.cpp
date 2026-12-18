#include <iostream>
using namespace std;

int main() {
  int num;
  cout << "Enter a two digit number: ";
  cin >> num;
  int digit_one = num / 10;
  int digit_two = num % 10;
  cout << "reverse is " << digit_two << digit_one << '\n';
  return 0;
}
