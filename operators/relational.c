// Aarefa Aadil 25070521073

#include <stdio.h>

int main(){
	int input1 , input2;

	printf("Enter two numbers: ");
	scanf("%d %d" , &input1,&input2);

	printf("%d < %d: " , input1 , input2);
	printf("%s" ,input1 < input2 ? "True" : "False");
	printf("\n");

	printf("%d <= %d: ", input1 , input2);
	printf("%s" ,input1 <= input2 ? "True" : "False");
	printf("\n");

	printf("%d > %d: ", input1 , input2);
	printf("%s" ,input1 > input2 ? "True" : "False");
	printf("\n");

	printf("%d >= %d: ", input1 , input2);
	printf("%s" ,input1 >= input2 ? "True" : "False");
	printf("\n");

	printf("%d == %d: ", input1 , input2);
	printf("%s" ,input1 == input2 ? "True" : "False");
	printf("\n");

	printf("%d != %d: ", input1 , input2);
	printf("%s" ,input1 != input2 ? "True" : "False");
	printf("\n");

	return 0;

}
