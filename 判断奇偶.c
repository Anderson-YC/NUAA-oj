#include <stdio.h>
int main() {
  int a, c;
  scanf("%d", &a);
  c = a % 2;
  if (c == 1)
    printf("uneven number");
  else
    printf("even number");

  return 0;
}