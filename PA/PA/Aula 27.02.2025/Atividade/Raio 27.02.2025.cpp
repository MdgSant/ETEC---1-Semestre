#include <stdio.h>
int main()
{
	float raio, area, pi;
	printf("Digite o raio do circulo: ");
	scanf("%f", &raio);
	pi = 3,1415;
	area = pi * (raio * raio);
	printf("A area do circulo e: %1.f", area);
}
