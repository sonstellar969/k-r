#include <stdio.h>

/* testing ex-1.10 to find any bugs */
#define IN 1
#define OUT 0

int main() {

  int c, nl, nc, nw, state;

  nl = nc = nw = 0;

  state = OUT;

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
  printf("Chars: %d\n", nc);
  printf("Words: %d\n", nw);

  return 0;
}
