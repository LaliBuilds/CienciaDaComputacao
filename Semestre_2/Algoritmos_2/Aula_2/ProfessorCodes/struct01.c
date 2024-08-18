#include <stdio.h>
//criação do tipo estruturado
typedef struct coordenadas{
	int x;//coordenada "x"
	int y;//coordenada "y"
}Tcoord;

int main(){
	Tcoord ponto;//declaração de uma variável com o tipo estruturado
	Tcoord apontos[6];//declaração de um array com o tipo estruturado
	int i;
	for(i=0;i<4;i++){
		printf("Posição %d do array\n",i);
		printf("Coordenada x:");
		scanf("%d",&ponto.x);//armazenamento de valor via leitura 
		//tecladona variável ponto na porção "x"
		printf("Coordenada y:");
		scanf("%d",&ponto.y);
		apontos[i]=ponto;//atribuição do conteúdo da variável ponto nas
		//posições do array
	}
	apontos[4].x=40;//atribuição de valor constante na variável ponto
	//porção "x"
	apontos[4].y=-10;
	printf("Coordenada x:");
	scanf("%d",&apontos[5].x);
	apontos[5].y=ponto.y;//atribuição do valor da variável ponto 
	//porção "y" na posição 5 do array na porção "Y"
	for(i=0;i<6;i++){
		printf("(%d,%d) ",apontos[i].x,apontos[i].y);//impressão dos
		//valores do array
	}
	if((ponto.x==apontos[3].x)&&(ponto.y==apontos[3].y)){
		printf("\nSão iguais");
	}else{
		printf("\nNão são iguais");
	}
	return 0;
}
