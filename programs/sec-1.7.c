#include <stdio.h>

/* writing a function power(m, n) to raise an integer m to a positive integer
 * power n */

int power(int m, int n);

int main() {
  for (int i = 0; i < 10; i++) {
    printf("%d %d %d\n", i, power(2, i), power(-3, i));
  }
  return 0;
}

int power(int base, int n) {
  int p;

  p = 1;

  for (int i = 1; i <= n; i++) {
    p = p * base;
  }
  return p;
}
