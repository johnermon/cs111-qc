#include <stddef.h>
#include <stdio.h>

#define N (size_t)100

int main(void) {
  for (size_t r = 1; r <= N; r++) {
    for (size_t c = 1; c <= N; c++) {
      if (                  //
          r == c % 10       //
          ||                //
          r == (N - c) % 10 //
      )
        putchar('*');
      else
        putchar(' ');
    }
    putchar('\n');
  }
  return 0;
}
