#include <stdio.h>
#include <math.h>
//criação do tipo estruturado
typedef struct complexo{
	float a;//parte real
	float b;//parte imaginária
}Tcomplexo;

Tcomplexo adicaoc(Tcomplexo, Tcomplexo); // Prototipo da função;
/*Qual o tipo de resposta, o nome da função e o que ela precisa para funcionar.
TODOS os protótipos de funções devem ser declarados antes da função main. Fica como um sumário. As funções seguintes não precisam ser em ordem. */


int main()
{
	Tcomplexo z1,z2,z3;
	printf("Nº complexo 01 (a+bi): ");
	scanf("%f+%fi",&z1.a,&z1.b);
	printf("Nº complexo 02 (a+bi): ");
	scanf("%f+%fi",&z2.a,&z2.b);
	z3=adicaoc(z1,z2);
	printf("%.2f+%.2fi",z3.a,z3.b);
	return 0;
}

Tcomplexo adicaoc(Tcomplexo a, Tcomplexo b){
	Tcomplexo result;
	result.a=a.a+b.a;
	result.b=a.b+b.b;
	return result;
}
