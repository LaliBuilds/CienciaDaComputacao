#include <stdio.h>

int main(){
	const char msg[]="Boa noite! Vamos estudar cadeia de caractres?";
	int cont;
	printf("N° caracteres: %ld\n\n",sizeof(msg));
	for(cont=0; msg[cont]!='\0';cont++)
		printf("%c",msg[cont]);
	printf("\n\n");
	for(cont=0; msg[cont]!='\0';cont++){
		if(msg[cont]>='a' && msg[cont]<='z')
			printf("%c",msg[cont]-32);
		else
			printf("%c",msg[cont]);
	}
	printf("\n\n");
	for(cont=0; msg[cont]!='\0';cont++){
		if(msg[cont]>='A' && msg[cont]<='Z')
			printf("%c",msg[cont]+32);
		else
			printf("%c",msg[cont]);
	}
	return 0;
}

/*Result: 
N° caracteres: 46

Boa noite! Vamos estudar cadeia de caractres?

BOA NOITE! VAMOS ESTUDAR CADEIA DE CARACTRES?

boa noite! vamos estudar cadeia de caractres? */

