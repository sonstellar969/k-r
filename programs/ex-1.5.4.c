#include <stdio.h>

/* counting lines, words, and characters in an input */

#define IN 1
#define OUT 0

int main() {
  int c, nl, nw, nc, state;

  state = OUT;
  nl = nw = nc = 0;
  while ((c = getchar()) != EOF) {
    nc++;
    if (c == '\n') {
      nl++;
    }
    if (c == ' ' || c == '\n' || c == '\t') {
      state = OUT;
    } else if (state == OUT) {
      state = IN;
      nw++;
    }
  }
  printf("Lines: %d\n", nl);
  printf("Charcacters: %d\n", nc);
  printf("Words: %d\n", nw);
  return 0;
}
