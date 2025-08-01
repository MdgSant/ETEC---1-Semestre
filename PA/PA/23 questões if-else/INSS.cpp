#include <stdio.h>
int main()
{
	float sal, aliq;
	printf("Insira o valor do seu salario: ");
	scanf("%f", & sal);
	if(sal<1247.70){
		aliq=sal*0.08;
		printf("O valor a pagar de INSS e: %f", aliq);
	}
	else{
		if(sal>=1247.71 && sal<= 2079.50){
			aliq=sal*0.09;
			printf("O valor a pagar de INSS e: %f", aliq);
		}
		else{
			if(sal>=2079.51 && sal<= 4159.00){
			aliq=sal*0.11;
			printf("O valor a pagar de INSS e: %f", aliq);
		}
		else{printf("O valor a pagar de INSS e: 468.00");
	}
	}	
}
}