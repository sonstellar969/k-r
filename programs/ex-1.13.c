#include <stdio.h>

/* printing a historam of the lengths od words in its input. this will be a
 * horizontal histogram */

#define IN 1
#define OUT 0

int main() {
  int c, state, nc, nw;
  nc = nw = 0;
  state = OUT;

  while ((c = getchar()) != EOF) {
    nc++;
    if (c == '\n') {
      continue;
    }
    if (c == ' ' || c == '\n' || c == '\t') {
      state = OUT;
    } else if (state == OUT) {
      state = IN;
      nw++;
    }
  }
  printf("%d %d\n", nc, nw);
}
