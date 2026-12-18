#include <iostream>
using namespace std;

int main() {
  int x;
  int y;
  cout << "Enter a value for x: ";
  cin >> x;
  cout << "Enter a value for y: ";
  cin >> y;
  cout << "The sum of " << x << " and " << y << " is " << x + y << '\n';
  cout << "The difference of " << x << " and " << y << " is " << x - y << '\n';
  cout << x << " divided by  " << y << " is " << x / y << '\n';
  cout << x << " multiplied by  " << y << " is " << x * y << '\n';
  return 0;
}
