#include <stdio.h>

int main() {
  int n;
  scanf("%d", &n);
  int a = 0, b = 0, c = 1;
  int sum = 0;
  for (int i = 1; i <= n; i++) {
    if (i == 1) {
      sum += a;
    } else if (i == 2) {
      sum += b;
    } else if (i == 3) {
      sum += c;
    } else {
      int next = a + b + c;
      sum += next;
      a = b;
      b = c;
      c = next;
    }
  }
  printf("%d\n", sum);
  return 0;
}