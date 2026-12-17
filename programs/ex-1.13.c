#include <stdio.h>

/* printing a historam of the lengths od words in its input. this will be a
 * horizontal histogram */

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
  for (int i = 0; i < 30; i++) {
    if (freq[i] > 0) {
      printf("Length %d: %d\n", i, freq[i]);
      for (int j = 1; j <= i; j++) {
        for (int k = 1; k <= j; k++) {
          printf("* ");
        }
      }
    }
  }
  return 0;
}
