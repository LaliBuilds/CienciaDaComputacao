#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//criação do tipo estruturado
//Estrutura de controle
typedef struct input_output{
	//legenda: salvo->10,excluído->20,alterado->30
	
	int status;
	int records;
	int nid;
}T_IO;
//Estrutura de dados (registro)
typedef struct record{
	int id;
	char name[40];
	float pay;
}Trecord;
//Estrutura de dados (arquivo)
typedef struct file{
	T_IO header;
	Trecord File [10];
}Tfile;
int main(){
	Tfile agenda;
	Trecord registro;
	int n=sizeof(agenda.File)/sizeof(Trecord);
	int cmenu;
		//menu
	do{
		printf("1 - Cadastrar\n2 - Alterar\n3 - Buscar\n4 - Apagar\n5 - Recuperar\n6 - Listar\n7 - Ordenar\n8 - Encerrar\n");
		printf("-->");
		scanf("%d",&cmenu);
		switch(cmenu){
			case 1:
				system("clear");
				registro.id=agenda.header.nid;
				printf("ID.....: %d\n",registro.id);
				printf("Nome...:");
				scanf(" %[^\n]s",registro.name);
				printf("Salário:");
				scanf("%f",&registro.pay);
				printf("Salvar registro?(0 - não,1 - sim):");
				scanf("%d",&cmenu);
				if(cmenu){
					agenda.File[agenda.header.records]=registro;
					agenda.header.nid++;
					agenda.header.status=10;
					agenda.header.records++;
				}
			break;
			case 6:
				system("clear");
				for(int i=0;i<agenda.header.records;i++){
					printf("ID.....:%d\n",agenda.File[i].id);
					printf("Name...:%s\n",agenda.File[i].name);
					printf("Salario:%f\n",agenda.File[i].pay);
				}
				printf("\nControles:\n");
				printf("nid:%d\n",agenda.header.nid);
				printf("status:%d\n",agenda.header.status);
				printf("records:%d\n",agenda.header.records);
				getchar();
			break;
		case 7:
			for (int k = n - 1; k > 0; k--) {
				for (int j = 0; j < k; j++) {
					if (strcmp(agenda.File[j].name,agenda.File[j + 1].name)>0) {//comparação tipos estruturados
						registro = agenda.File[j];
						agenda.File[j] = agenda.File[j + 1];
						agenda.File[j+ 1] = registro;
					} // strcmp -> string compare
				}
			}
		break;
		}
	}while(cmenu!=8);
	return 0;
}
