#include <iostream>

using namespace std;

int main() {

  string s = "hello";
  char t[] = "hello";
  const char *u = "hello";

  if (s == t)
    cout << "s and t are equal\n";
  else
    cout << "s and t are not equal\n";

  if (s == u)
    cout << "s and u are equal\n";
  else
    cout << "s and u are not equal";
  return 0;
}
