#include <stdio.h>

int main(){
	char msg[]="Boa noite! Vamos estudar cadeia de caractres?";
	int cont;
	printf("N° caracteres: %ld\n\n",sizeof(msg));
	for(cont=0; msg[cont]!='\0';cont++)
		printf("%c",msg[cont]);
	printf("\n\n");
	for(cont=0; msg[cont]!='\0';cont++){
		if(msg[cont]>='a' && msg[cont]<='z')
			msg[cont]-=32;
	}
	printf("%s\n\n",msg);
	for(cont=0; msg[cont]!='\0';cont++){
		if(msg[cont]>='A' && msg[cont]<='Z')
			msg[cont]+=32;
	}
	printf("%s",msg);
	return 0;
}

/* Diferencia do primeiro exemplo na hora da manipulação:
Altera a mensagem toda para minúsculo, não caractere por caractere.
Na formatação:
msg[cont] -= 32
msg[cont] = msg[cont] - 32      */


//A variável msg foi alterada, então, no final ela sai toda em minúsculo.