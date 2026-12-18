#include <iostream>

using namespace std;

int main() {
  constexpr int len = 5;
  int nums[len]{};

  for (int i = 0; i < len; i++) {
    cout << "Enter Digit #" << i + 1 << ": ";
    cin >> nums[i];
  }

  for (int i = 0; i < len; i++)
    cout << nums[i] << ' ';

  cout << '\n';
}
