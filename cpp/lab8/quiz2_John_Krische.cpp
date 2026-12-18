#include <iostream>

using namespace std;

int main() {
  int score;
  cout << "Enter a numeric score: ";
  cin >> score;

  if (score >= 90)
    cout << "A\n";
  else if (90 > score && score >= 80)
    cout << "B\n";
  else if (80 > score && score >= 70)
    cout << "C\n";
  else if (70 > score && score >= 60)
    cout << "D\n";
  else if (60 > score)
    cout << "F\n";
  return 0;
}
