//Código mostra declaração, entrada de dados feita pelo usuário.

#include <stdio.h>

int main(){
	int matriz[3][2];
	int linha,coluna,v;
	for(linha=0;linha<3;linha++){
		for(coluna=0;coluna<2;coluna++){
			printf("M[%d][%d]=",linha+1,coluna+1);
			scanf("%d",&v);
			matriz[linha][coluna]=v;
		}
	}
	for(linha=0;linha<3;linha++){
		for(coluna=0;coluna<2;coluna++)
			printf("| %+6d ",matriz[linha][coluna]);
		printf("|\n");
	}
	return 0;
}
