#include <stdio.h>
int main(){
	float na1, na2, ma, nb1, nb2, mb, nc1, nc2, mc, nd1, nd2, md, ne1, ne2, me, mg;
	printf("Insira as notas do Aluno A: ");
	scanf("%f%f", & na1, & na2);
	while(na1 || na2 < 0 && na1 || na2 > 10){
	printf("Notas invalidas, insira notas validas!\n");
	printf("Insira as notas do Aluno A: ");
	scanf("%f%f", & na1, & na2); break;
	}
	ma = (na1 + na2)/2;
	printf("%f", ma);
	printf("Insira as notas do Aluno B: ");
	scanf("%f%f", & nb1, & nb2);
	while(nb1 || nb2 < 0 && nb1 || nb2 > 10){
	printf("Notas invalidas, insira notas validas!\n");
	printf("Insira as notas do Aluno B: ");
	scanf("%f%f", & nb1, & nb2); break;
	}
	mb = (nb1 + nb2)/2;
	printf("%f", mb);
	printf("Insira as notas do Aluno C: ");
	scanf("%f%f", & nc1, & nc2);
	while(nc1 || nc2 < 0 && nc1 || nc2 > 10){
	printf("Notas invalidas, insira notas validas!\n");
	printf("Insira as notas do Aluno C: ");
	scanf("%f%f", & nc1, & nc2); break;
	}
	mc = (nc1 + nc2)/2;
	printf("%f", mc);
	printf("Insira as notas do Aluno D: ");
	scanf("%f%f", & nd1, & nd2);
	while(nd1 || nd2 < 0 && nd1 || nd2 > 10){
	printf("Notas invalidas, insira notas validas!\n");
	printf("Insira as notas do Aluno D: ");
	scanf("%f%f", & nd1, & nd2); break;
	}
	md = (nd1 + nd2)/2;
	printf("%f", md);
	printf("Insira as notas do Aluno E: ");
	scanf("%f%f", & ne1, & ne2);
	while(ne1 || ne2 < 0 && ne1 || ne2 > 10){
	printf("Notas invalidas, insira notas validas!\n");
	printf("Insira as notas do Aluno E: ");
	scanf("%f%f", & ne1, & ne2); break;
	}
	me = (ne1 + ne2)/2;
	printf("%f \n", me);
	mg = (ma + mb + mc + md +me)/5;
	printf("%f", mg);
}