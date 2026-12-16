#include <stdio.h>

/* printing a historam of the lengths od words in its input. this will be a
 * horizontal histogram */

int main() {
  int c, previous, nwords;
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
