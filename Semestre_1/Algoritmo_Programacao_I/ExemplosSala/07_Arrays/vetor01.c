//Cria array de valor real para ser utilizado no armazenamento e cálculo da média simples de 3 notas de um aluno.

#include <stdio.h>
int main(){
	float notas[4];
	float dado;
	float soma=0.0;
	int i;
	for (i=0;i<3;i++){
		printf("Nota %d:",i+1);
		scanf("%f",&dado);
		if(dado>=0 && dado<=10){
			notas[i]=dado;
			soma=soma+notas[i];
		}else{
			printf("Nota inválida\n");
			i--;
		}
	}
	notas[3]=soma/i;
	printf("\nMédia = %.2f\n",notas[3]);
	return 0;
}
		
