// Aarefa Aadil 25070521073

#include <stdio.h>

int main(){
	int input1 , input2;
	printf("Enter numbers: ");
	scanf("%d %d" , &input1 , &input2);
	if(input1 > 0  && input2 > 0){
		printf("Both are positive\n");
	}
	else{
		printf("Both are not positive\n");
	}
	if(input1 == 5 || input2 == 5){
		printf("%d or %d = 5\n" , input1 , input2);
	}
	else{
		printf("%d,%d != 5\n" , input1,input2);
	}
	if(input1 > 10){
		printf("%d > 10\n" , input1);

	}
	else{
		printf("%d <= 10\n" , input1);
	}
	return 0;

}
