// Aarefa Aadil 25070521073

#include <stdio.h>
int main() {
  int m;
  scanf("%d", &n);
  int matrix[m][m];
  int i, j;
  for (i = 0; i < m; i++) {
    for (j = 0; j < m; j++) {

      scanf("%d", &matrix[i][j]);
    }
  }

  for (i = 0; i < m; i++) {
    for (j = 0; j < m; j++) {
      printf("%d ", matrix[j][i]);
    }
    printf("\n");
  }

  return 0;
}
