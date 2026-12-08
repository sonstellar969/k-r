#include <stdio.h>

int main() {
  int c, previous;
  previous = 0;
  while ((c = getchar()) != EOF) {
    if (c == ' ' && previous == ' ') {
      putchar('\n');
    } else {
      putchar(c);
    }
    previous = c;
  }
  return 0;
}
