#include <stdio.h>
#include <stdlib.h>

int add(int a, int b) { return a + b; }

void add_ref(int *a, int *b, int *c) { *c = *a + *b; }

int main() {
  printf("%d\n", add(1, 10));
  int *a, *b, *c, **ptrs[] = {&a, &b, &c};
  const int len = sizeof(ptrs) / sizeof(ptrs[0]);

  for (int i = 0, **p = ptrs[0]; i < len; i++, p = ptrs[i])
    *p = (int *)malloc(sizeof(int));

  *a = 10;
  *b = 40;

  add_ref(a, b, c);

  printf("%d + %d = %d\n", *a, *b, *c);

  for (int i = 0, **p = ptrs[0]; i < len; i++, p = ptrs[i])
    free(*p);
}
