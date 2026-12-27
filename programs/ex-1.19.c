#include <stdio.h>
#define MAXLINE 1000

/* program with a fn `reverse(s)` that reverses the character string s and print
 * that a line at a time */

int get_line(char line[], int maxline);
void reverse(char s[]);

int main() {
  int len;
  char line[MAXLINE];

  while ((len = get_line(line, MAXLINE)) > 0) {
    reverse(line);
    if (len > 0) {
      printf("%s", line);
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

void reverse(char s[]) {
  int len, i, j;
  len = i = 0;
  j = len - 1;

  while (s[len] != '\0') {
    len++;
  }

  while (i < j) {
    char temp = s[i];
    s[i] = s[j];
    s[j] = s[i];

    i++;
    j--;
  }
}
