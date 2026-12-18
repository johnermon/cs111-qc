#include <stdio.h>

int main() {
  int i = 0;
manualfor:
  if (5 <= i++)
    goto endmanualfor;

  printf(
      "this is a useless program. i cant understand kakoune. i like vim %d\n",
      i);

  goto manualfor;
endmanualfor:
  return 0;
}
