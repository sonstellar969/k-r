#include <stdio.h>

/* printing a histogram of the lengths of the words in ints input. this will be
 * a vertical histogram */

int main() {
  int c, length, freq[30], max;
  length = 0;

  for (int i = 0; i < 30; i++) {
    freq[i] = 0;
  }

  while ((c = getchar()) != EOF) {
    if (c != ' ' && c != '\n' && c != '\t') {
      length++;
    }

    if (c == ' ' || c == '\n' || c == '\t') {
      if (length > 0) {
        freq[length]++;
        length = 0;
      }
    }
  }

  if (length > 0) {
    freq[length]++;
  }

  max = freq[0];

  for (int i = 0; i < 30; i++) {
    if (freq[i] > max) {
      max = freq[i];
    }
  }

  for (int row = max; row >= 1; row--) {
    for (int i = 0; i < 30; i++) {
      if (freq[i] == 0) {
        continue;
      } else if (freq[i] >= row) {
        printf("* ");
      } else {
        printf("  ");
      }
    }
    printf("\n");
  }

  for (int i = 0; i < 30; i++) {
    if (freq[i] > 0) {
      printf("%d ", i);
    }
  }
  printf("\n");
  return 0;
}
