//Código que simula o acesso circular a um array

#include <stdio.h>
int main(){
	float valores[4]={0,0,0,0};
	float dado;
	int i=0;
	do{
		printf("Valor %d: ",i);
		scanf("%f",&dado);
		if(dado!=0){
			valores[i]=dado;
			i++;
			i=i%4;
		}
		
	}while(dado!=0);
	for(i=0;i<4;i++)
		printf("%.2f  ",valores[i]);
	return 0;
}
