#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  int input[10], output[10] = {};

  for (int &num : input)
    num = rand() % 9 + 1;

  cout << "Input array values:\n";
  for (int num : input)
    cout << num << ' ';
  cout << '\n';

  for (int i = 0; i < 10; i++)
    if (input[i] % 3)
      output[i] = 0;
    else
      output[i] = 3;

  cout << "Output array values:\n";
  for (int num : output)
    cout << num << ' ';
  cout << '\n';

  return 0;
}
