#include <iostream>

using namespace std;

int main() {
  double salary = 0.01;
  long long days = 1;

  while (salary < 10000.0) {
    cout << "Days:\t" << days++ << " | salary:\t" << salary << '\n';
    salary *= 2;
  }

  return 0;
}
