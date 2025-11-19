#include <stdio.h>
int main() {
  int y, m;
  scanf("%d %d", &y, &m);
  switch (m) {
  case 2:
    printf("%d\n", (y % 4 == 0 && y % 100 != 0 || y % 400 == 0 ? 29 : 28));
    break;
  case4:
  case6:
  case9:
  case11:
    printf("30\n");
    break;
  default:
    printf("31\n");
  }
  return 0;
}