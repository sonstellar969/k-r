#include <stdio.h>

/* print the length of arbitrarily long length lines, and as much as possible of
 * the text */

#define MAXLINE 1000

int get_line(char line[], int maxline);
void copy(char to[], char from[]);

int main() {
  int len;
  int max;
  char line[MAXLINE];
  char longest[MAXLINE];

  max = 0;
  while ((len = get_line(line, MAXLINE)) > 0) {
    if (len > max) {
      max = len;
      copy(longest, line);
    }
  }
  if (max > 0) {
    printf("Longest: %d\n", max);
    printf("%s", longest);
  }
  return 0;
}

int get_line(char s[], int lim) {
  int c, i, len;
  len = i = 0;

  while ((c = getchar()) != EOF && c != '\n') {
    len++;
    if (i < lim - 1) {
      s[i] = c;
      i++;
    }
  }
  if (c == '\n' && i < lim - 1) {
    s[i] = c;
    i++;
  }
  s[i] = '\0';
  return len;
}

void copy(char to[], char from[]) {
  int i;
  i = 0;

  while ((to[i] = from[i]) != '\0') {
    i++;
  }
}
