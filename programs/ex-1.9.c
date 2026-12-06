#include <stdio.h>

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
