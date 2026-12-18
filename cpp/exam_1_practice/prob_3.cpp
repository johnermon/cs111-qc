
#include <iostream>

using namespace std;

int main() {
  constexpr char whitespace = ' ', fill = '+';

  int in;
  cout << "Enter an integer between 1 and 15: ";
  cin >> in;

  if (in < 1 || in > 15)
    return 1;

  for (int i = 1; i <= in; i++) {
    for (int j = 1; j <= in + 2; j++) {
      if (j >= i && j <= i + 2)
        cout << fill;
      else
        cout << whitespace;
    }

    cout << '\n';
  }
  return 0;
}
