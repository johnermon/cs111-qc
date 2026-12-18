#include <climits>
#include <iostream>

using namespace std;

int main() {
  srand(time(0));

  int arr[10]{};

  for (int i = 0; i < 10; i++)
    arr[i] = rand() % 20 + 1;

  int largest = INT_MIN, second_largest = INT_MIN;
  for (int i = 0; i < 10; i++)
    if (arr[i] > largest) {
      second_largest = largest;
      largest = arr[i];
    } else if (arr[i] > second_largest)
      second_largest = arr[i];

  cout << "The largest is " << largest << '\n';
  cout << "The second largest is " << second_largest << '\n';

  return 0;
}
