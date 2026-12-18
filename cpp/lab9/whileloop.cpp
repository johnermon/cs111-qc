#include <complex>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

// collatz conjecture/ impl here terrible for cache locality but whatever lol
int main() {
  unordered_map<int, vector<int>> sequences;
  while (true) {
    int i = 0;
    cout << "Enter sequence number: ";
    cin >> i;
    int num = i;
    if (sequences.count(i) == 0) {
      vector<int> seq;
      do {
        seq.push_back(num);
        if (num % 2 == 0)
          num /= 2;
        else {
          num = 3 * num + 1;
          seq.push_back(num);
          num /= 2;
        }
      } while (num != 1);
      sequences[i] = std::move(seq);
    }

    for (int number : sequences[i])
      cout << number << '\n';
  }
}
