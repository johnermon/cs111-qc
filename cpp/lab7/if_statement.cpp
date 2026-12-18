#include <iostream>
using namespace std;

int main() {
  int a, b;
  cout << "Enter number: ";
  cin >> a;
  cout << "Enter second number: ";
  cin >> b;
  if (a > b) {
    cout << "your first number is greater\n";
  } else if (a < b) {

    cout << "your first number is lower\n";
  } else {
    cout << "the numbers are the same\n";
  }
  return 0;
}
