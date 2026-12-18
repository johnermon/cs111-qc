#include <iostream>

using namespace std;

int main() {
  int nums[5] = {}, in;
  cout << "Please enter a five-digit integer: ";
  cin >> in;

  int split_index = 4;
  for (int i = 0; i < 5; i++) {
    int num = in % 10;
    if (num % 2)
      nums[split_index--] = num;
    else
      nums[i + split_index - 4] = num;

    in /= 10;
  }

  cout << "The odd digits from left to right are ";
  for (int i = split_index + 1; i < 5; i++)
    cout << nums[i] << ' ';
  cout << '\n';

  cout << "The even digits from right to left are ";
  for (int i = 0; i <= split_index; i++)
    cout << nums[i] << ' ';
  cout << '\n';

  return 0;
}
