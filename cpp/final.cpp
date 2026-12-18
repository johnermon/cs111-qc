#include <fstream>
#include <iostream>

using namespace std;

int main() {
  // ofstream fout("input.txt");
  // int i = 1;
  // cout << "type in numbers, type 0 to end: ";
  // while (i != 0) {
  //   cin >> i;
  //   fout << i;
  // }
  //
  // fout.close();
  // ifstream fin("input.txt");
  // while (!fin.eof()) {
  //   fin >> i;
  //   cout << i;
  // }
  // cout << '\n';
  // fin.close();
  //
  string water = "this is water";
  cout << water << '\n';
  water[0] = 'c';
  cout << water << '\n';

  for (int i = 0; i < water.length(); i++)
    if (i % 2 == 1)
      water[i] = 'a' + ((char)i >> 1);

  for (int i = 0; i < water.length(); i++)
    cout << water[i] << ' ';
  cout << '\n';

  string miss = "mississippi";

  cout << miss << '\n';
  cout << miss.find("is") << ' ' << miss.rfind("is") << '\n';
  cout << miss.substr(2, 3) << '\n';
  miss.replace(5, 2, "test");
  cout << miss << '\n';
  miss.insert(2, "sponge");
  cout << miss << '\n';
}
