#include <cmath>
#include <ctime>
#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  int lower_range = rand() % 20 + 1, higher_range = rand() % 100 + 100;
  cout << "Range is [" << lower_range << ", " << higher_range << "]\n";

  for (int i = lower_range; i <= higher_range; i++)
    if (pow<int>((int)sqrt(i), 2) == i)
      cout << i << '\n';

  return 0;
}
