#include <stdio.h>

/* printing a horizontal histogram of the frquencies of differnt chars in its
 * input */

int main() {
  int c, freq[200];

  for (int i = 0; i < 200; i++) {
    freq[i] = 0;
  }

  while ((c = getchar()) != EOF) {
    freq[c]++;
  }
  for (int i = 0; i < 200; i++) {
    if (freq[i] > 0) {
      printf("%c | ", i);
      for (int j = 1; j <= freq[i]; j++) {
        printf("* ");
      }
      printf("\n");
    }
  }
  return 0;
}
