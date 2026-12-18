#include <stdio.h>

/* printing a histogram of the lengths of the words in ints input. this will be
 * a vertical histogram */

int main() {
  int c, length, freq[30];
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

  for (int i = 0; i < 30; i++) {
    if (freq[i] > 0) {
      printf("Length %d: ", i);
      for (int j = 1; j <= freq[i]; j++) {
        printf("* ");
      }
      printf("\n");
    }
  }
  return 0;
}
