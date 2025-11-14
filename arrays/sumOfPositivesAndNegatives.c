// Aarefa Aadil 25070521073

#include <stdio.h>

void main() {
  int n, sumpositive = 0, sumnegative = 0, i;
  scanf("%d", &n);
  int arr[n];
  for (i = 0; i < n; i++) {
    int p;
    scanf("%d", &p);
    arr[i] = p;
  }
  for (i = 0; i < n; i++) {
    if (arr[i] > 0) {
      sumpositive = sumpositive + arr[i];
    } else {
      sumnegative = sumnegative + arr[i];
    }
  }
  printf("%d\n", sumpositive);
  printf("%d\n", sumnegative);
}
