#include <stdio.h>

int main() {
  for (size_t x = 0; x < 5; x++) {
    for (size_t y = 0; y < 5; y++)
      putchar('*');

    putchar('\n');
  }

  return 0;
}
