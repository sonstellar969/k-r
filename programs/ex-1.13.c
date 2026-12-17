#include <stdio.h>

/* printing a historam of the lengths od words in its input. this will be a
 * horizontal histogram */

int main() {
  int c, nc;
  nc = 0;

  while ((c = getchar()) != EOF) {
    if (c == ' ' || c == '\n' || c == '\t') {
      continue;
    } else {
      nc++;
    }
  }
  printf("%d\n", nc);
  return 0;
}
