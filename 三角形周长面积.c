#include <math.h>
#include <stdio.h>
int main() {
  int a, b, c, perimeter;
  float area, s;
  scanf("%d %d %d", &a, &b, &c);
  perimeter = a + b + c;
  s = perimeter / 2.0;
  area = sqrt(s * (s - a) * (s - b) * (s - c));
  if (a + b > c && a + c > b && b + c > a) {
    printf("area:%.2f\n", area);
    printf("perimeter:%.2f\n", (float)perimeter);
  } else {
    printf("These sides do not correspond to a valid triangle");
  }
  return 0;
}