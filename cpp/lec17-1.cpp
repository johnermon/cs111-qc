#include <iostream>

using namespace std;

int add2(int a, int b) { return a + b; }

int add3(int a, int b, int c) {
  int tmp = add2(a, b);
  return add2(tmp, c);
}

int return1() { return 1; }

int return1_two() { return return1(); }

int return1_three(int n) { return n + return1_two(); }

int return1_four(int n) { return n + return1_three(n); }

/*

 question so stack frame

 [int tmp = return1_four]
 [ret return1_three]
 [ret return1_two]
 [ret return1]

 or does it do something more like:

 [int tmp =return1_four]
 [tmp = return1_three ret tmp]
 [tmp = ret return1_two ret tmp]
 [tmp = return1 ret tmp]

 does when return1 is called nested does it write directly to tmp or does it
 copy up the call stack? this is trivially optimizable by tail call optimization
 by any modern compiler but is this default behavior or is this code directly
 allocating stack memory each time and only implicitely being optimized as such.

*/

void recursive_loop(int n) {
  cout << "n == " << n << '\n';
  if (n != 0)
    recursive_loop(n - 1);
}

void recursive_loop_forward(int i, int n) {
  cout << "n == " << n << '\n';
  if (n != i)
    recursive_loop_forward(i, n + 1);
}

int main() {
  cout << add3(1, 3, 3) << '\n';
  int tmp = return1_four(1);

  cout << tmp << '\n';

  recursive_loop(10);

  cout << "\n\n";

  recursive_loop_forward(10, 0);

  return 0;
}
