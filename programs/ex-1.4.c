#include <stdio.h>

/* to print Celsius to Fahrenheit conversion table */

int main() {
  float fahr, celsius;
  int low = 0, high = 300, step = 20;
  celsius = low;
  while (celsius <= high) {
    fahr = 9.0 / 5.0 * celsius + 32;
    printf("%3.0f\t%6.3f\n", celsius, fahr);
    celsius = celsius + step;
  }
}
