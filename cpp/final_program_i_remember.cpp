#include <climits>
#include <iostream>

using namespace std;

void printMatrix(int *in, int height, int width) {
  for (int i = 0; i < width; i++) {
    for (int j = 0; j < height; j++)
      cout << *(in + width * i + j) << ' ';
    cout << '\n';
  }
}

int main() {
  srand(time(0));
  bool found = false;
  while (!found) {
    int arr[5][5];
    for (int i = 0; i < 25; i++)
      *(&arr[0][0] + i) = rand() % 100;

    int inc[5], inc_index = 0;
    for (int i = 0; i < 5; i++) {
      int last = INT_MIN;
      inc[inc_index++] = i;
      for (int j = 0; j < 5; j++) {
        int curr = arr[j][i];
        if (curr <= last) {
          inc_index--;
          break;
        }
        last = curr;
      }
    }

    printMatrix(&arr[0][0], 5, 5);

    cout << "valid rows: \n";
    for (int i = 0; i < inc_index; i++) {
      for (int j = 0; j < 5; j++)
        cout << arr[j][inc[i]] << ' ';
      cout << '\n';
    }
    cout << '\n';

    if (inc_index > 1)
      found = true;
  }
}
