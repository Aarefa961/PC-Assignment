// Aarefa Aadil 25070521073

#include <math.h>
#include <stdio.h>

void main() {
  int t, i;
  float sum = 0;
  printf("Enter the number of values: ");
  scanf("%d", &t);

  float arr[t];
  float mean, variance, deviation;
  printf("Enter values : ");
  for (i = 0; i < t; i++) {
    float b;
    scanf("%f", &b);
    arr[i] = b;
  }
  for (i = 0; i < t; i++) {
    sum = sum + arr[i];
  }

  mean = sum / t;
  float variance = 0;

  for (i = 0; i < t; i++) {
    variance = variance + ((arr[i] - mean) * (arr[i] - mean) / n);
  }

  deviation = sqrt(variance);

  printf("Mean = %.2f\n", mean);
  printf("Variance = %.2f\n", variance);
  printf("Deviation  = %.2f\n", deviation);
}
