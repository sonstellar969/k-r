#include <stdio.h>

/* printing a horizontal histogram of the frequencies of different chars in its
 * input */

int main() {
  int c, freq[200], max;

  for (int i = 0; i < 200; i++) {
    freq[i] = 0;
  }

  while ((c = getchar()) != EOF) {
    freq[c]++;
  }

  max = freq[0];

  for (int i = 0; i < 200; i++) {
    if (freq[i] > max) {
      max = freq[i];
    }
  }

  for (int row = max; row >= 1; row--) {
    for (int i = 0; i < 200; i++) {
      if (freq[i] == 0) {
        continue;
      } else if (freq[i] >= row) {
        printf("* ");
      } else {
        printf(" ");
      }
    }
    printf("\n");
  }

  for (int i = 0; i < 200; i++) {
    if (freq[i] > 0) {
      printf("%c ", i);
    }
  }
  printf("\n");
  return 0;
}
