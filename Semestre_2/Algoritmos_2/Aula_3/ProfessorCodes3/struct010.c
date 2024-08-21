#include <stdio.h>
#include <math.h>
//criação do tipo estruturado
typedef struct complexo{
	float a;//parte real
	float b;//parte imaginária
}Tcomplexo;

Tcomplexo adicaoc(Tcomplexo,Tcomplexo);
Tcomplexo lerc();
void escreverc(Tcomplexo);
Tcomplexo subtracaoc(Tcomplexo,Tcomplexo);
float realc(Tcomplexo);
float imaginarioc(Tcomplexo);
Tcomplexo potenciac(int);
int main(){
	Tcomplexo z1,z2,z3;
	z1=lerc();
	z2=lerc();
	z3=adicaoc(z1,z2);
	escreverc(z3);
	return 0;
}
Tcomplexo lerc(){
	Tcomplexo result;
	printf("(a+bi): ");
	scanf("%f+%fi", &result.a,&result.b);
	return result;
}
void escreverc(Tcomplexo a){
	printf("%.2f+%.2fi\n",a.a,a.b);
}
Tcomplexo subtracaoc(Tcomplexo a, Tcomplexo b){
	Tcomplexo result;
	result.a=a.a-b.a;
	result.b=a.b-b.b;
	return result;
}
float realc(Tcomplexo a){
	return a.a;
}
float imaginarioc(Tcomplexo a){
	return a.b;
}
Tcomplexo potenciac(int v){
	Tcomplexo result;
	v=v%4;
	switch(v){
		case 0: 
			result.a=1;
			result.b=0;
			break;
		case 1:
			result.a=0;
			result.b=1;
			break;
		case 2:
			result.a=-1;
			result.b=0;
			break;
		case 3:
			result.a=0;
			result.b=-1;
	}
	return result;
}
Tcomplexo adicaoc(Tcomplexo a, Tcomplexo b){
	Tcomplexo result;
	result.a=a.a+b.a;
	result.b=a.b+b.b;
	return result;
}
