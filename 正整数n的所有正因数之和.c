#include <math.h>
#include <stdio.h>

int main() {
  int n;
  scanf("%d", &n);
  int sum = 0;
  for (int i = 2; i <= sqrt(n); i++) {
    if (n % i == 0) {
      sum += i;
      if (i != n / i) {
        sum += n / i;
      }
    }
  }
  printf("%d", sum);
  return 0;
}