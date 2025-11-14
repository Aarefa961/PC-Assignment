// Aarefa Aadil 25070521073

#include <math.h>
#include <stdio.h>

int main() {
  float x, y, z, D, root1, root2;
  printf("Enter coefficients x, y and z: ");
  scanf("%f %f %f", &x, &y, &z);
  D = (y * y) - 4 * x * z;
  if (D >= 0) {
    if (D == 0) {
      root1 = (-1 * y + D) / 2 * x;
      root2 = (-1 * y + D) / 2 * x;
      printf("root1 = root2 = %.2f", root2);
    }

    else {
      root1 = (-1 * y + D) / 2 * x;
      root2 = (-1 * y - D) / 2 * x;
      printf("root1 = %.2f and root2 = %.2f", root1, root2);
    }
  } else {
    printf("root1 = %.2f+%.2fi and root2 = %.2f%.2fi", (-1 * y) / (2.0 * x),
           sqrt(-1 * D) / (2 * x), (-1 * y) / (
            2.0 * x),
           -1 * sqrt(-1 * D) / (2 * x));
  }
  return 0;
}
