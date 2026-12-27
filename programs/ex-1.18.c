#include <stdio.h>

/* a program to remove trailing blanks and tabs from each line of input and to
 * delete entirely blank lines */

#define MAXLINE 1000

int get_line(char line[], int maxline);

int main() {
  int len;
  char line[MAXLINE];

  while ((len = get_line(line, MAXLINE)) > 0) {
    int i = 0;

    while (line[i] != '\0') {
      i++;
    }
    if (line[i - 1] == '\n') {
      line[i - 1] = '\0';
      i--;
    }
    while (i > 0 && (line[i - 1] == ' ' || line[i - 1] == '\t')) {
      i--;
    }
    line[i] = '\0';

    if (line[0] != '\0') {
      printf("%s\n", line);
    }
  }
}

int get_line(char s[], int lim) {
  int c, i;

  for (i = 0; i < lim - 1 && (c = getchar()) != EOF && c != '\n'; i++) {
    s[i] = c;
  }
  if (c == '\n') {
    s[i] = c;
    i++;
  }
  s[i] = '\0';
  return i;
}
