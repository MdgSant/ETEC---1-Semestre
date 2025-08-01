#include <stdio.h>
int main()
{
	float mtq, b, qtb, mtm;
	printf("Digite os Metros quadrados do muro: ");
	scanf ("%f",&mtq);
	mtm = mtq * 2;
	b = 0.08;
	qtb = mtm / b;
	printf("Blocos usados: %1.f",qtb);
}
