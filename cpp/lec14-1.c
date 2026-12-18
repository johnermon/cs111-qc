#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ELEMS(arr) sizeof(arr) / sizeof(arr[0])

typedef struct abstract_shape {
  void (*print)(int);
  bool is_interactive;
} abstract_shape_t;

#define TRIANGLE_1                                                             \
  (abstract_shape_t) { print_triangle_1, false }
void print_triangle_1(int _) { puts("*\n**\n***"); }

#define TRIANGLE_2                                                             \
  (abstract_shape_t) { print_triangle_2, false }
void print_triangle_2(int _) { puts("  *\n **\n***"); }

#define SQUARE_1                                                               \
  (abstract_shape_t) { print_square, false }
void print_square(int _) { puts("+++\n+++\n+++"); }

#define GEN_TRIANGLE                                                           \
  (abstract_shape_t) { gen_triangle, true }
void gen_triangle(int n) {
  const char *fill[] = {
      "  ",
      "  ",
      " *",
      "* ",
  };

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      int mod = (i + n - 1) % 2;
      int blank = (n - i + mod) / 2;
      fputs(fill[mod + 2 * (size_t)(blank < j && j - blank < i + 1)], stdout);
    }
    putchar('\n');
  }
}

int main(void) {
  abstract_shape_t shapes[] = {TRIANGLE_1, TRIANGLE_2, SQUARE_1, GEN_TRIANGLE};
  for (size_t i = 0; i < ELEMS(shapes); i++) {
    abstract_shape_t *shape = &shapes[i];

    int in = 0;
    while (shape->is_interactive && in < 1) {
      fputs("give me a positive integer: ", stdout);
      scanf("%d", &in);
    }

    shape->print(in);

    puts("----------------------------");
  }

  return 0;
}
