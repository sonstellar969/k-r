#include <stdio.h>

/* printing a horizontal histogram of the frquencies of differnt chars in its
 * input */

int main() {
  int c, freq[100];

  for (int i = 0; i < 100; i++) {
    freq[i] = 0;
  }

  while ((c = getchar()) != EOF) {
    freq[c - '0']++;
  }
  for (int i = 0; i < 100; i++) {
    if (freq[i] > 0) {
      printf("%d | ", i);
      for (int j = 1; j <= freq[i]; j++) {
        printf("* ");
      }
      printf("\n");
    }
  }
  return 0;
}
