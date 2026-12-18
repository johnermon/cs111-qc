#include <climits>
#include <iostream>

using namespace std;

int main() {
  srand(time(0));

  int arr[10]{};

  for (int i = 0; i < 10; i++)
    arr[i] = rand() % 20 + 1;

  int largest = INT_MIN, smallest = INT_MAX;
  for (int i = 0; i < 10; i++) {
    cout << arr[i] << '\n';
    if (arr[i] < smallest)
      smallest = arr[i];
    if (arr[i] > largest)
      largest = arr[i];
  }

  cout << "The largest is " << largest << '\n';
  cout << "The smallest is " << smallest << "\n\n";

  for (int i = 0; i < 10; i++)
    arr[i] += 2;

  for (int i = 0; i < 10; i++)
    cout << arr[i] << '\n';

  return 0;
}
