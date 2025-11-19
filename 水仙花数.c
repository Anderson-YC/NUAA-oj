#include <math.h>
#include <stdio.h>

int narcissistic(int number) {
  int temp = number, digit_count = 0;
  while (temp > 0) {
    digit_count++;
    temp /= 10;
  }
  temp = number;
  int sum = 0;
  while (temp > 0) {
    int digit = temp % 10;
    sum += (int)pow(digit, digit_count);
    temp /= 10;
  }
  return sum == number ? 1 : 0;
}
void printN(int m, int n) {
  for (int i = m + 1; i < n; i++)
    if (narcissistic(i) == 1)
      printf("%d\n", i);
}
int main() {
  int m, n;
  scanf("%d %d", &m, &n);
  printN(m, n);
  return 0;
}