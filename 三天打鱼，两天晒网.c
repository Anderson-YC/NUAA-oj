#include <stdio.h>
int main() {
  int a, n;
  scanf("%d", &n);
  a = n % 5;
  if (0 < a && a <= 3)
    printf("Fishing in day %d", n);
  else
    printf("Drying in day %d", n);
  return 0;
}