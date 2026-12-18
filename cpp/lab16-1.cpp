#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  int die_rolls = 0, ones = 0;
  while (die_rolls < 1) {
    cout << "How many die rolls: ";
    cin >> die_rolls;
  }

  for (int i = 1; i <= die_rolls; i++) {
    int roll = 1 + rand() % 6;
    cout << "Roll #" << i << ": " << roll << '\n';

    if (roll == 1)
      ones++;
  }

  cout << "You rolled 1 " << ones << " time";
  if (ones != 1)
    cout << 's';

  cout << ".\n";
  return 0;
}
