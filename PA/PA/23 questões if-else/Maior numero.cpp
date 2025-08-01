#include <stdio.h>
int main()
{
	float n1, n2, n3;
	printf("Insira o primeiro numero: ");
	scanf("%f", & n1);
	printf("Insira o segundo numero: ");
	scanf("%f", & n2);
	printf("Insira o terceiro numero: ");
	scanf("%f", & n3);
	if(n1>n2 && n1>n3){
		printf("O maior numero e o primeiro");
	}
	else{
		if(n2>n1 && n2>n3){
			printf("O maior numero e o segundo");
		}
		else{
			printf("O maior numero e o terceiro");
		}
	}
}