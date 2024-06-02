#include <stdio.h>

int main(){
	int matriz[4][3]={{7,6,8},{0,1,2},{3,1,5},{9,8,7}};
	int matrizt[3][4];
	int linha,coluna;
	for(linha=0;linha<4;linha++){
		for(coluna=0;coluna<3;coluna++)
			printf("| %+6d ",matriz[linha][coluna]);
		printf("|\n");
	}
	printf("\n\n");
	for(linha=0;linha<4;linha++){
		for(coluna=0;coluna<3;coluna++){
			matrizt[coluna][linha]=matriz[linha][coluna];
		}
	}
	for(linha=0;linha<3;linha++){
		for(coluna=0;coluna<4;coluna++)
			printf("| %+6d ",matrizt[linha][coluna]);
		printf("|\n");
	}
	return 0;
}
