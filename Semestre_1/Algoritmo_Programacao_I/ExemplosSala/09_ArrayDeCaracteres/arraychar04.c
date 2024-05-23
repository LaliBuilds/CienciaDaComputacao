#include <stdio.h>

int main(){
	char msg[]="Boa noite! Vamos estudar cadeia de caractres?";
	char msg2[100];
	int cont;
	printf("N° caracteres: %ld\n\n",sizeof(msg2));
	for(cont=0; msg[cont]!='\0';cont++)
		msg2[cont]=msg[cont];
	msg2[cont]='\0';
	printf("%s\n\n",msg2);
	for(cont=0;(msg[cont]==msg2[cont] && (msg[cont]!='\0' && msg2[cont]!='\0'));cont++);
	if (msg[cont]=='\0' && msg2[cont]=='\0')
		printf("Cadeia de caracteres iguais\n");
	else   
		printf("Cadeia de caracteres diferentes\n");	
	return 0;
}

/*
Este exemplo compara duas strings.
Copia a mensagem para 'msg2', e depois do laço 'for' (que é vazio). Ele verifica a mensagem,
e acrescenta no contador.
Ele para quando qualquer uma das mensagens chega no '\0'. Se as duas param no '\0', elas são igual, caso
contrário, elas são diferentes.


Ele também reconhece se os caracteres são maiusculos ou minusculos. Se diferentes, ele aponta 
"Cadeia de caracteres diferentes". Para a linguagem C.
*/
