#include <fstream>
#include <iostream>
#include <ostream>

using namespace std;

int main() {
  ofstream fout("numbers.txt");
  ifstream fin("numbers.txt");

  srand(time(0));
  if (!fin.is_open() || !fout.is_open()) {
    cout << "Error Opening numbers.txt";
    exit(1);
  }

  for (int i = 0; i < 5; i++) {
    fout << rand() % 50;
  }

  int sum = 0;
  for (int i = 0; i < 5; i++) {
    int num;
    fin >> num;
    sum += num;
  }
  cout << sum << '\n';

  return 0;
}
