#include <stdio.h>

/* printing its input one word per line */

int main() {
  int c, previous;
  previous = ' ';
  while ((c = getchar()) != EOF) {
    if (c == ' ' || c == '\n' || c == '\t') {
      if (previous != ' ' && previous != '\n' && previous != '\t') {
        putchar('\n');
      }
    } else {
      putchar(c);
    }
    previous = c;
  }
  if (previous != ' ' && previous != '\n' && previous != '\t') {
    putchar('\n');
  }
  return 0;
}
