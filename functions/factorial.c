// Aarefa Aadil 25070521073


#include <stdio.h>
int factorial(int n) {
  if (n == 1 || n == 0) {
    return 1;
  }

  // Write your code here
  int x = factorial(n - 1);
  return n * x;
}
int main() {
  int P, no;
  scanf("%d", &P);
  while (P--) {
    scanf("%d", &no);
    printf("%d\n", factorial(no));
  }
  return 0;
}
