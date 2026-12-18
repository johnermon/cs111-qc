#include <iostream>
#include <unordered_map>

using namespace std;

bool naiveONsquaredTwoSum(int target, int nums[], int len) {
  for (int i = 0; i < 10; i++) {
    int digone = nums[i];
    for (int j = 0; j < len; j++) {
      int digtwo = nums[j];
      if (digone + digtwo == target && i != j)
        return true;
    }
  }

  return false;
}

bool twoSum(int target, int nums[], int len) {
  unordered_map<int, int> complements;
  for (int i = 0; i < len; i++) {
    int curr = nums[i], complement = target - curr;
    if (complements.find(curr) != complements.end())
      return true;

    complements[complement] = i;
  }

  return false;
}

int main() {
  srand(time(0));

  int nums[10] = {};
  for (int i = 0; i < 10; i++)
    nums[i] = rand() % 20 + 1;

  for (int i = 0; i < 10; i++)
    cout << nums[i] << " ";
  cout << '\n';

  for (int i = 0; i < 10; i++)
    cout << nums[i] + 2 << " ";
  cout << '\n';

  int target = 20;
  if (naiveONsquaredTwoSum(target, nums, 10))
    cout << "there is a naive sum of " << target << '\n';

  if (twoSum(target, nums, 10))
    cout << "there is a sum of " << target << '\n';
}
