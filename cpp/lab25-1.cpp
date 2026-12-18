#include <iostream>

using namespace std;

int main() {
  int arr[5];
  cout << "Enter five numbers: ";
  for (int &num : arr)
    cin >> num;

  for (int i = 1; i < 5; i++) {
    int tmp = arr[0];
    arr[0] = arr[i];
    arr[i] = tmp;
  }

  cout << "Shifted array: ";
  for (const int num : arr)
    cout << num << ' ';
  cout << '\n';

  return 0;
}
