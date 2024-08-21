#include <stdio.h>
#include <math.h>
//criação do tipo estruturado
typedef struct complexo{
	float a;//parte real
	float b;//parte imaginária
}Tcomplexo;

int main(){
	Tcomplexo z1,z2,z3;
	printf("Nº complexo 01 (a+bi): ");
	scanf("%f+%fi",&z1.a,&z1.b);
	printf("Nº complexo 02 (a+bi): ");
	scanf("%f+%fi",&z2.a,&z2.b);
	z3.a=z1.a+z2.a;
	z3.b=z1.b+z2.b;
	printf("%.2f+%.2fi",z3.a,z3.b);
	return 0;
}
