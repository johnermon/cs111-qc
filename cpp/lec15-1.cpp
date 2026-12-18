#include <cmath>
#include <iostream>

using namespace std;

int main() {

  if (false) {
  stuff:
    goto other_stuff;
    for (;;) {
      break;
    other_stuff:
      while (true)
        break;
      continue;
    }
  } else
    goto stuff;

  cout << "std::pow(2,3): " << pow(2, 3) << '\n';
  cout << "CURRENT TIME IN SECONDS: " << time(nullptr) << '\n';
  cout << "ABS: " << abs(-20) << '\n';
  cout << "Random number: " << rand() % 100 + 200 << '\n';
  return 0;
}
