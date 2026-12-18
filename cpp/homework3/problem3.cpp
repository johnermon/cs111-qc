#include <iostream>

using namespace std;

int main() {
  int n;
  cout << "How many words (at most 100)? ";
  cin >> n;
  if (n < 1 || n > 100)
    return 1;

  cout << "Enter all word(s) below:\n";
  string words[100] = {};
  for (int i = 0; i < n; i++)
    cin >> words[i];

  cout << "I will now print your word(s) in reverse order:\n";

  for (int i = n - 1; i >= 0; i--)
    cout << words[i] << '\n';

  return 0;
}
