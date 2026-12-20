#include <stdio.h>

/* the temperature conversion program of Section 1.2 to use a function for the
 * conversion */

float fahrToCelsius(float fahr);

int main() {
  float fTemp;
  printf("Enter Fahrenheit vale to convert it into Celsius: ");
  scanf("%f", &fTemp);
  printf("The Celsius equivalent of the fahrenheit value %f is: %f\n", fTemp,
         fahrToCelsius(fTemp));
  return 0;
}

float fahrToCelsius(float fahr) {
  float celsius;
  celsius = (5.0 / 9.0) * (fahr - 32.0);
  return celsius;
}
