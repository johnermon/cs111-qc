#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Enter a positive integer(at most 100):\n";
  cin >> n;

  if (n < 1 || n > 100)
    return 1;

  cout << "Enter " << n << " integers:\n";

  int arr[100] = {}, neg_index = 0, pos_index = n - 1;
  for (int i = 0; i < n; i++) {
    int tmp;
    cin >> tmp;
    if (tmp < 0)
      arr[neg_index++] = tmp;
    else
      arr[pos_index--] = tmp;
  }

  for (int i = 0; i < neg_index; i++)
    cout << arr[i] << " ";

  cout << '\n';

  for (int i = neg_index; i < n; i++)
    cout << arr[i] << " ";

  cout << '\n';

  return 0;
}
