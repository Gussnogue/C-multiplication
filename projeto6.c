#include<stdio.h>

int main(){ 

	int num1, num2, num3, mult;
	
	printf("Digite o primeiro numero: ");
	scanf("%d", &num1);

	printf("Digite o segundo numero: ");
	scanf("%d", &num2);

	printf("Digite o terceiro numero: ");
	scanf("%d", &num3);
	
	mult = num1 * num2 * num3;
	
	printf("%d x %d x %d = %d \n", num1, num2, num3, mult);
	
	return 0; 
}