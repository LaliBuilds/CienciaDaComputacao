#include <stdio.h>

int main(){
	char msg[][12]={"Boa","noite!","Vamos","estudar","cadeia","de","caracteres?"};
	int cont;
	printf("N° caracteres: %ld\n\n",sizeof(msg));
	for(cont=0;cont<(sizeof(msg)/12);cont++){
		printf("%s ",*(msg+cont));
	}
	return 0;
}
