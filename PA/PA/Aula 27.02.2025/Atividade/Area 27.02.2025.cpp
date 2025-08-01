#include <stdio.h>
int main()
{
	float alt, larg, area;
	printf ("Digite a Altura do retangulo: ");
	scanf("%f",&alt);
	printf("Digite a Largura do retangulo: ");
	scanf ("%f", &larg);
	area = alt * larg;
	printf("A Area do retangulo e: %1.f",area);
}
