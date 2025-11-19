#include <math.h>
#include <stdio.h>

int main() {
  float X, Y, R, a, b, c;
  scanf("%f %f %f %f %f", &X, &Y, &R, &a, &b);
  c = sqrt((a - X) * (a - X) + (b - X) * (b - X));
  if (c > R) {
    printf("0");

  } else {
    printf("1");
  }
  return 0;
}