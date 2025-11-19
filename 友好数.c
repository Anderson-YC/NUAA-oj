#include <stdio.h>
int main() {
  int a, b, c, d;
  scanf("%d %d", &a, &b);
  c = 0;
  d = 0;
  for (int i = 1; i < a; i++)
    if (a % i == 0) {
      c += i;
    }
  for (int i = 1; i < b; i++)
    if (b % i == 0) {
      d += i;
    }
  if (c == b && d == a)
    printf("yes");
  else
    printf("no");
  return 0;
}