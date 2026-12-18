#include <ctime>
#include <iostream>

using namespace std;

int main() {
  srand(time(0));
  char char1 = 65 + rand() % 26, char2 = 65 + rand() % 26;
  int n = rand() % 20 + 1, guess = 0;

  while (guess != n) {
    cout << "Guess the value of n: ";
    cin >> guess;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if ((i + j) % 2 == 1)
        cout << char1;
      else
        cout << char2;
    }
    cout << '\n';
  }
  return 0;
}
