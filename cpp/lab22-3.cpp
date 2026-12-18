#include <iostream>

using namespace std;

int main() {
  int nums[5] = {};

  for (int i = 0; i < 5; i++) {
    cout << "Enter Digit #" << i + 1 << ": ";
    cin >> nums[i];
  }

  int sum = 0, even[5] = {}, even_index = 0, odd[5] = {}, odd_index = 0;
  for (int i = 0; i < 5; i++) {
    int num = nums[i];
    if (num % 2)
      odd[odd_index++] = num;
    else
      even[even_index++] = num;

    sum += num;
  }

  for (int i = 0; i < odd_index; i++)
    cout << odd[i] << ' ';
  cout << '\n';

  for (int i = 0; i < even_index; i++)
    cout << even[i] << ' ';
  cout << '\n';

  cout << "Sum is " << sum << '\n';

  return 0;
}
