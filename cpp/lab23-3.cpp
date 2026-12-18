#include <iostream>

using namespace std;

bool twoSum(int target, int in[], int len) {
  for (int i = 0; i < len; i++)
    for (int j = 0; j < i; j++)
      if (in[i] + in[j] == target)
        return true;

  return false;
}

int main() {
  srand(time(0));

  int arr[10] = {};

  for (int i = 0; i < 10; i++)
    arr[i] = rand() % 20 + 1;

  for (int num : arr)
    cout << num << '\n';

  int target = 20;

  if (twoSum(target, arr, 10))
    cout << "There are two numbers that add up to " << target << '\n';

  return 0;
}
