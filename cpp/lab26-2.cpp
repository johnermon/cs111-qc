#include <iostream>

using namespace std;

void printStripedSquare(char a, char b) {
  for (int i = 0; i < 5; i++) {
    for (int j = 0; j < 5; j++)
      if (i % 2)
        cout << b;
      else
        cout << a;

    cout << '\n';
  }
}

int main() {
  char a, b;
  cout << "Enter char a: ";
  cin >> a;

  if (a < 97 || a > 123) {
    cout << "Invalid Input, a is not lowercase\n";
    return 1;
  }

  cout << "Enter char b: ";
  cin >> b;

  if (b < 97 || b > 123) {
    cout << "Invalid Input, b is not lowercase\n";
    return 1;
  }

  if (b < a) {
    cout << "Invalid Input, b is less than a\n";
    return 1;
  }

  printStripedSquare(a, b);

  return 0;
}
