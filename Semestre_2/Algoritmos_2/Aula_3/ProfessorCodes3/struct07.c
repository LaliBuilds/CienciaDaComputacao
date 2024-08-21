#include <stdio.h>
#include <math.h>
//criação do tipo estruturado
typedef struct coordenadas{
	int x;//coordenada "x"
	int y;//coordenada "y"
}Tcoord;

int main(){
	Tcoord ponto01,ponto02;
	int distancia;
	printf("Ponto 01 (x,y): ");
	scanf("%d,%d",&ponto01.x,&ponto01.y);
	printf("Ponto 02 (x,y): ");
	scanf("%d,%d",&ponto02.x,&ponto02.y);
	distancia=(int)sqrt((((ponto02.x-ponto01.x)*(ponto02.x-ponto01.x))+((ponto02.y-ponto01.y)*(ponto02.y-ponto01.y))));
	printf("Distância entre os pontos 01 e 02: %d unidades\n",distancia);
	return 0;
}
