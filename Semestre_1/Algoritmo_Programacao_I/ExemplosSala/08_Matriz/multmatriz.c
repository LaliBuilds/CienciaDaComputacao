#include <stdio.h>
int main(){
	int m1[2][3]={{2,1,3},{0,1,2}};
	int m2[3][2]={{3,-1},{1,2},{0,2}};
	int m3[2][2]={{0,0},{0,0}};
	int j,l,c;
	for(j=0;j<2;j++){
		for(l=0;l<2;l++){
			for(c=0;c<3;c++){
				m3[j][l]= m3[j][l]+m1[j][c]*m2[c][l];
			}
		}
	}
	for(l=0;l<2;l++){
		for(c=0;c<2;c++){
			printf("%d ",m3[l][c]);
		}
		printf("\n");
	}
	return 0;
}
