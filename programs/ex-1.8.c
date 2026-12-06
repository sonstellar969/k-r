#include <stdio.h>

int main() {
  int c, count;
  count = 0;

  while ((c = getchar()) != EOF) {
    if (c == '\n' || '\t' || ' ') {
      count++;
    }
  }
  printf("%d", count);

  return 0;
}
