//código acessa a diagonal principal, diagonal secundária, matriz superior e inferior, coluna fixa e linha fixa

#include <stdio.h>
int main(){
	float m[3][3];
	int l,c,i=1;
	for(l=0;l<3;l++){
		for(c=0;c<3;c++){
			m[l][c]= i;
			i++;
		}
	}
	printf("Diagonal principal = ");
	for(l=0;l<3;l++){
		printf("%.2f, ",m[l][l]);
	}
	printf("\nDiagonal secundária = ");
	for(l=0;l<3;l++){
		printf("%.2f, ",m[l][2-l]);
	}
	printf("\nLinha fixa 1 = ");
	for(l=0;l<3;l++){
		printf("%.2f, ",m[1][l]);
	}
	printf("\nColuna fixa 2 = ");
	for(l=0;l<3;l++){
		printf("%.2f, ",m[l][2]);
	}
	printf("\nParte inferior matriz = ");
	for(l=1;l<3;l++){
		for(c=l;c<3;c++){
			printf("%.2f, ",m[c][l-1]);
		}
	}
	printf("\nParte superior matriz = ");
	for(l=1;l<3;l++){
		for(c=l;c<3;c++){
			printf("%.2f, ",m[l-1][c]);
		}
	}
	return 0;
}


