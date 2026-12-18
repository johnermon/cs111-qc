#include <iostream>

using namespace std;

int oddLessEven(int n) {
  int sum = 0, digit;

  while (n > 0) {
    digit = n % 10;
    if (digit % 2 == 1)
      sum += digit;
    else
      sum -= digit;

    n /= 10;
  }

  return sum;
}

int oddLessEvenRecursive(int n) {
  if (n == 0)
    return 0;

  int digit = n % 10;

  if (digit % 2 == 1)
    return oddLessEvenRecursive(n / 10) + digit;
  else
    return oddLessEvenRecursive(n / 10) - digit;
}

int main() {
  int questions[]{2345, 1225, 68594, 12343492};

  for (int q : questions)
    cout << q << ":\n recursive " << oddLessEvenRecursive(q)
         << "\nnon recursive " << oddLessEven(q) << "\n\n";
  return 0;
}
