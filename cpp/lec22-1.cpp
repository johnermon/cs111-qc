#include <iostream>

using namespace std;

int main(int argc, char *argv[]) {
  cout << argv[0] << " was called with " << argc - 1 << " args\n";
  for (int i = 1; i < argc; i++)
    cout << argv[i] << '\n';
}
