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
	msg2[cont] = ' '; // Adiciona espaço depois da 'msg2'.
	cont++; // Soma mais um caractere, vai para 46.
	for (; msg[cont - 46] != '!'; cont++) // Aproveita mensagem anterior, por isso não começa em 0.
		msg2[cont]=msg[cont-46];
	msg2[cont]='!';
	msg2[++cont]='\0';
	printf("%s",msg2);
	return 0;
}

/*
Esse código pega o 'msg' e coloca dentro de 'msg2', incluindo o '\0'.
Depois no final da 'msg2', ele acrescenta o "Boa noite!", no segundo 'for', o contador começa no 45, então 45-45=0
ele pela o que está na posição 0 que é o 'B' de boa noite. Vai até a exclamação e para. Depois acrescenta a 
exclamação e o '\0'. Depois imprime a mensagem.
*/
