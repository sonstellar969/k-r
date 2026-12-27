#include <stdio.h>

/* print the length of arbitrarily long length lines, and as much as possible of
 * the text */

#define MAXLINE 1000

int get_line(char line[], int maxline);

int main() {}

int get_line(char s[], int lim) {
  int c, i, len;
  len = 0;

  for (i = 0; (c = getchar()) != EOF && c != '\n'; i++) {
    len++;
    if (i < lim - 1) {
      s[i] = c;
    }
  }
  if (c == '\n') {
    s[i] = c;
    i++;
  }
  s[i] = '\0';
  return len;
}
