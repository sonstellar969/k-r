#include <stdio.h>

/* temp conversion program to print a heading table above the program */

int main() {
  int fahr, celsius;
  int low = 0, high = 300, step = 20;
  fahr = low;

  printf("---Temp Conversion---\n");

  while (fahr <= high) {
    celsius = 5.0 / 9.0 * (fahr - 32);
    printf("%6d\t%6d\n", fahr, celsius);
    fahr = fahr + step;
  }
}
