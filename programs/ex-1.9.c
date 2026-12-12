#include <stdio.h>

/* copying its input to its output, replacing each string of one or more blanks
 * by a single blank */

int main() {
  int c, previous;
  previous = 0;
  while ((c = getchar()) != EOF) {
    if (c == ' ' && previous == ' ') {
      continue;
    } else {
      putchar(c);
    }
    previous = c;
  }
  return 0;
}
