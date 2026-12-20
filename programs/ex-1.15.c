#include <stdio.h>

/* the temperature conversion program of Section 1.2 to use a function for the
 * conversion */

int fcTable();

int main() {
  fcTable();
  return 0;
}

int fcTable() {
  float fahr, celsius;
  int lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  fahr = lower;
  while (fahr <= upper) {
    celsius = (5.0 / 9.0) * (fahr - 32.0);
    printf("%3.0f %6.1f\n", fahr, celsius);
    fahr = fahr + step;
  }
  return 0;
}
