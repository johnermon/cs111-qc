#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  int nums[15] = {};
  for (int &num : nums)
    num = rand() % 21 - 10;

  int neg = 0;
  for (int num : nums) {
    cout << num << ' ';
    if (num < 0)
      neg++;
  }
  cout << '\n';

  cout << "Percentage of negative entries: " << (neg * 100.0) / 15.0 << '\n';

  return 0;
}
