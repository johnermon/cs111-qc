#include <iostream>

using namespace std;

int main() {
  size_t max;
  int cnt = 0, num;
  cout << "How many numbers in total do you want to enter?\n> ";
  cin >> max;

  for (size_t i = 1; i <= max; i++) {
    cout << i << ". Enter Number: ";
    cin >> num;
    cnt += num % 2;
  }

  cout << "There are  " << cnt << " odd numbers from the " << max << " input\n";
  return 0;
}
