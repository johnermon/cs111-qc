#include <cctype>
#include <iostream>

using namespace std;

void makeLowercase(string &s) {
  for (char &c : s) {
    c = tolower(c);
  }
}

void capitalize(string &s) { s[0] = toupper(s[0]); }

int main() {
  string firstName;
  cout << "Enter First Name: ";
  cin >> firstName;
  makeLowercase(firstName);

  string lastName;
  cout << "Enter Last Name: ";
  cin >> lastName;
  makeLowercase(lastName);

  return 0;
}
