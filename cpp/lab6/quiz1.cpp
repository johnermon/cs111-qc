#include <iostream>

using namespace std;

int main() {
  int x, y;
  cout << "Enter a value for x: ";
  cin >> x;

  cout << "Enter a value for y: ";
  cin >> y;

  cout << "The sum of " << x << " and " << y << " is " << x + y << '\n';

  cout << "The average of " << x << " and " << y
       << " is "

       // technically speaking dividing by 2.0 will coerce x + y into integers
       // but i hate non explicit casting
       << static_cast<double>(x + y) / 2.0 << '\n';

  cout << "The remainder when " << x << " is divided by " << y << " is "
       << x % y << '\n';

  return 0;
}
