//Código para a classificação de valores (positivos e negativos) dentro de um vetor.

#include <stdio.h>
int main(){
	float valores[10];
	int esq=0,dir=9,i;
	float dado;
	for(i=0;i<10;i++){
		printf("Valor %d: ",i+1);
		scanf("%f",&dado);
		if(dado>=0){
			valores[dir]=dado;
			dir--;
		}else{
			valores[esq]=dado;
			esq++;
		}
	}
	for(i=0;i<10;i++)
		printf("%.2f, ",valores[i]);
	return 0;
}
