#include <climits>
#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  int arr[10];

  for (int &num : arr) {
    num = rand() % 71 + 5;
    cout << num << ' ';
  }
  cout << '\n';

  int largest = INT_MIN, smallest = INT_MAX;

  for (const int num : arr) {
    if (num > largest)
      largest = num;
    if (num < smallest)
      smallest = num;
  }

  cout << "The largest number in the array is " << largest << '\n';
  cout << "The smallest number in the array is " << smallest << '\n';

  return 0;
}
