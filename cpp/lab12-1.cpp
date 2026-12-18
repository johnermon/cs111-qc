#include <ctime>
#include <iostream>

using namespace std;

int main() {
  int low, high = 0;
  cout << "Enter the low end of the range: ";
  cin >> low;

  for (;;) {
    cout << "Enter the high end of the range: ";
    cin >> high;
    if (high >= low)
      break;
    else
      cout << "High is less than low, enter a number greater or equal to "
           << low << '\n';
  }

  srand(time(0));
  int guess, target = rand() % (high - low + 1) + low;

  for (;;) {
    cout << "Range is: " << low << " to " << high << '\n';
    cout << "Enter your guess: ";
    cin >> guess;

    if (guess < low || guess > high)
      cout << "Out of range!\n";
    if (guess < target) {
      cout << "Too low!\n";
      low = guess;
    } else if (guess > target) {
      cout << "Too high!\n";
      high = guess;
    } else {
      cout << "Correct! You have to drink!\n";
      break;
    }
  }

  return 0;
}
