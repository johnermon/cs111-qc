#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "Give me an integer between 1 and 26: ";
  cin >> n;
  if (n < 1 || n > 26)
    return 1;

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      cout << char(65 + n - min(i, j));
    }
    cout << '\n';
  }
  return 0;
}
