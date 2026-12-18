#include <iostream>

using namespace std;

void insertion_sort2(int arr[], int len) {
  for (int curr = 0, next = 1; curr < len - 1; curr++, next++) {
    for (int i = 0; i < next; i++)
      if (arr[next] < arr[i]) {
        for (int j = i; j < next; j++) {
          int tmp = arr[next];
          arr[next] = arr[j];
          arr[j] = tmp;
        }
        break;
      }
  }
}

void insertion_sort(int arr[], int len) {
  for (int i = 1, j = 1; i < len; i++, j = i) {
    while (arr[j] < arr[j - 1]) {
      int tmp = arr[j - 1];
      arr[j - 1] = arr[j];
      arr[j--] = tmp;
    }
  }
}

int main() {
  const char *i = "cung";

  srand(time(0));
  int arr[15];
  for (int &num : arr)
    num = rand() % 1000;

  cout << "Unsorted:\t";
  for (int num : arr)
    cout << num << '\t';
  cout << '\n';

  cout << "Sorted:\t\t";
  insertion_sort(arr, 15);

  for (int num : arr)
    cout << num << '\t';
  cout << '\n';

  return 0;
}
