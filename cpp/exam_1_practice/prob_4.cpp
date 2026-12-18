#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = 'X', fill = ' ';

  cout << "Enter Height: ";
  int height;
  cin >> height;

  for (int i = 1; i <= height; i++) {
    for (int j = 1; j <= height; j++) {
      if (i == j || i == height - j + 1)
        cout << fill;
      else
        cout << whitespace;
    }
    cout << '\n';
  }
  return 0;
}
