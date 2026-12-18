#include <iostream>

using namespace std;

// arrays apparently
int main() {
  srand(time(0));
  for (int i = 0; i < 100; i++)
    cout << rand() % 10 + 10 << '\n';
  return 0;
}
