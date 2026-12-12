#include <stdio.h>

/* charcter counting program */

int main() {

  long cc;
  cc = 0;
  while (getchar() != EOF) {
    cc++;
  }
  printf("%ld", cc);
  return 0;
}
