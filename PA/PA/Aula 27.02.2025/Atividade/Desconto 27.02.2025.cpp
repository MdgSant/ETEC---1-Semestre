#include <stdio.h>
int main()
{
	float num, vint, desc, acres;
	printf ("Digite um valor: ");
	scanf("%f" ,&num);
	vint = num * 0.2;
	desc = num - vint;
	acres = vint + num;
	printf("Vinte porcento do valor e: %1.f \n",vint); 
	printf("Acrescimo de Vinte porcento no valor e: %1.f \n",acres);
	printf ("Desconto de Vinte porcendo no valor e: %1.f \n", desc);
}
