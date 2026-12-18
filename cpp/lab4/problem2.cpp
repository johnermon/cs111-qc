#include <iostream>
using namespace std;

int main() {
  string Name;
  double height;
  cout << "Enter your name: ";
  cin >> Name;
  cout << "Enter your height in inches: ";
  cin >> height;
  cout << "Hi " << Name << " You are " << 2.54 * height
       << " centimeters tall.\n";
  return 0;
}
