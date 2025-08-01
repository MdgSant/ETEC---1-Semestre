#include <stdio.h>
int main()
{
	int n1, n2, n3;
	printf("Insira o primeiro numero: ");
	scanf("%d", & n1);
	printf("Insira o segundo numero: ");
	scanf("%d", & n2);
	printf("Insira o terceiro numero: ");
	scanf("%d", & n3);
	if(n1<=0 || n2<=0 || n3<=0)
	{
		printf("Nao forma um triangulo!");
	}
	else{
		if(n1+n2<n3 || n2+n3<n1 || n1+n3<n2){
			printf("Nao forma um triangulo!");
		}
		else{
			if(n1 == n2 && n2 == n3)
			{
				printf("Este e um triangulo equilatero, pois todos os seus lados sao iguais");
			}
			else{
			if(n1 != n2 && n2 != n3)
			{
				printf("Este e um triangulo escaleno, pois todos os seus lados sao iguais");
		}
		else{
			if(n1 != n2 && n2 == n3 || n2 != n3 && n3 == n1 || n1 != n3 || n2 == n3)
			{
				printf("Este e um triangulo equilatero, pois todos os seus lados sao iguais");
	}
}
}
}
}
}