#include <cstdint>
#include <iostream>

using namespace std;

int main() {
  long int num = 0;
  cout << "Please enter a Number: ";
  cin >> num;
  while (num != 0) {
    cout << num % 10;
    num /= 10;
  }
  cout << '\n';
  return 0;
}
