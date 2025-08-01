#include <stdio.h>
int main()
{
	float altm, largm, prb, cmo, m2m, qtdb, prcg, prd, ctmo, cto;
	printf("Insira a altura do muro:");
	scanf("%f", & altm); //Define a variavel de altura do muro
	printf("Insira a largura do muro:");
	scanf("%f", & largm); //Define a variavel de largura do muro
	printf("Insira o preco do bloco:");
	scanf("%f", & prb); //Define a variavel do preço do bloco
	printf("Insira o valor da mao de obra:");
	scanf("%f", & cmo); //Define a variavel de valor da mão de obra
	m2m = altm*largm; //Calculo do tamanho do muro em metros quadrados
	qtdb = m2m/0.08; // Calculo da quantidade de blocos
	prcg = qtdb*prb; // Calculo do preço dos blocos de acordo com a quantidade
	prd = prcg*0.1;// Calculo do preço dos blocos de acordo com a quantidade
	ctmo = m2m*cmo;// Calculo do preço da mão de obra pelo metro quadrado
	cto = ctmo+(prcg-prd);// Calculo do preço dos blocos de acordo com a quantidade
	printf("A quantidade de blocos e: %1.f \n", qtdb);
	printf("O custo dos blocos e: %1.f \n", prcg);
	printf("O custo da mao de obra e: %1.f \n", ctmo);
	printf("O custo total e: %1.f \n", cto);	
}	