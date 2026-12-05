#include <stdio.h>

int main() {

  long cc;
  cc = 0;
  while (getchar() != EOF) {
    cc++;
  }
  printf("%ld", cc);
  return 0;
}
