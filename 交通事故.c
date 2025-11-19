#include <math.h>
#include <stdio.h>
int main() {
  int a, b, c, d, e;
  for (int i = 1000; i <= 9999; i++) {
    a = i / 1000;
    b = (i / 100) % 10;
    c = (i % 100) / 10;
    d = i % 10;
    e = (int)sqrt(i);
    if (a == b && c == d && e * e == i)
      printf("%d\n", i);
  }
  return 0;
}