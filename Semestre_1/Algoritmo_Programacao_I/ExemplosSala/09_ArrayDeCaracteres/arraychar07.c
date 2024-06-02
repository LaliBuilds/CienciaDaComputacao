#include <stdio.h>

int main(){
	char frase[256];
	int digitado;//caracteres digitados no scanf
	printf ("Digite uma mensagem: ");
	scanf("%[^\n]s",frase);
	printf("\nN° de caracteres: %ld\n",sizeof(frase));
	digitado=printf("%s",frase);
	printf("\nN° de caracteres digitados: %d\n",digitado);
	return 0;
}
	
