#include <cstring>
#include <iostream>
#include <memory>
#include <vector>

using namespace std;

int main() {
  vector<char> strig;
  for (char ch :
       "あのう。。。俺は美人がうんこを食べさせてくれちゃエロいよね？多分ね、他"
       "人は違っても、私なら最高だ。脳がちゃんとわるいねw。")
    strig.push_back(ch);

  strig.push_back('\0');

  cout << strig.data() << '\n';

  constexpr int width = 10, height = 8;
  constexpr char whitespace = '+', pixel = '$';
  for (int i = 1; i <= height; i++) {
    for (int j = 1; j <= width; j++) {
      if (               //
          j <= i         //
          ||             //
          i == 1         //
          ||             //
          i == height    //
          ||             //
          j == 1         //
          ||             //
          j == width     //
          ||             //
          i == j         //
          ||             //
          i == width - j //
      )
        cout << pixel << ' ';
      else
        cout << whitespace << ' ';
    }
    cout << '\n';
  }

  return 0;
}
