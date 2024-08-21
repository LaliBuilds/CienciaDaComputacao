#include <stdio.h>

typedef struct date{
	int dd;
	int mm;
	int aa;
}Tdate;

int main(){
	Tdate nascimento[2];
	
	printf("Nascimento(dd/mm/aaaa): ");
	scanf("%d/%d/%d",&nascimento[0].dd,&nascimento[0].mm,&nascimento[0].aa);
	printf("Nascimento(dd/mm/aaaa): ");
	scanf("%d/%d/%d",&nascimento[1].dd,&nascimento[1].mm,&nascimento[1].aa);
	if((nascimento[0].dd==nascimento[1].dd) && (nascimento[0].mm==nascimento[1].mm) && (nascimento[0].aa==nascimento[1].aa))
		printf("Mesma data de nascimento\n");
	else
		printf("Data de nascimento diferentes\n");
	return 0;
}
