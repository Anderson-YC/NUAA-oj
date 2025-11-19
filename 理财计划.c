#include <math.h>
#include <stdio.h>

int main() {
  int k, n;
  double p, a;
  a = 0.0;
  scanf("%d %d %lf", &k, &n, &p);
  for (int i = 1; i <= n; i++) {
    a += k;
    a *= (1 + p);
  }
  printf("%.21f", a - k * n);
  return 0;
}