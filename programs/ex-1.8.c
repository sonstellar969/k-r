#include <stdio.h>

/* counting white spaces (blanks, tab, and newlines) */

int main() {
  int c, blanks, tabs, newlines;
  blanks = 0, tabs = 0, newlines = 0;

  while ((c = getchar()) != EOF) {
    if (c == ' ') {
      blanks++;
    } else if (c == '\t') {
      tabs++;
    } else if (c == '\n') {
      newlines++;
    }
  }

  if (blanks == 0 && tabs == 0 && newlines == 0) {
    printf("None found");
  }

  printf("Blanks: %d\n", blanks);
  printf("Tabs: %d\n", tabs);
  printf("Newlines: %d\n", newlines);

  return 0;
}
