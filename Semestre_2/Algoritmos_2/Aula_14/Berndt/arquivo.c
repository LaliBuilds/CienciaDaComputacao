/*Funções manipulação de arquivos
 * fopen()
 * fclose()
 * fputs()
 * fgets()
 * fread()
 * ftell()
 * fwrite()
 * fseek()
 * fsetpos()
 * fgetpos()
 * rewind()
 * feof()*/
#include <stdio.h>
//Tipo: FILE*
//sintaxe: FILE * fopen ( const char * filename, const char * mode );
//Modos: "r" --> leitura, arquivo deve existir //não cria arquivo se não existir
//		 "w" --> cria arquivo para para escrita //destroi o antigo e cria um novo
//		 "a" --> adição de dados, cria arquivo se não existir //permite editar o arquivo no final
//		 "r+" --> leitura e atualização de dados, arquivo deve existir //não cria arquivo se não existir
//		 "w+" --> cria arquivo para leitura e escrita //destroi o antigo e cria um novo arquivo
//		 "a+" --> adição e atualizaçao de dados em qualquer ponto do arquivo //posso alterar qualquer posição do arquivo
//		 "b"  --> manipula o arquivo como stream
//sintaxe: fclose(FILE* stream)
//sintaxe: fputs(const char* str,FILE* stream)
int main(){
	FILE* parqlogico=NULL;
	parqlogico=fopen("texto.txt","w");
	if(parqlogico){
		fputs ("Arquivo criado com sucesso\n",parqlogico);
		fputs("Mais uma mensagem\n",parqlogico);
	}
	fclose(parqlogico);
	parqlogico=NULL;
	return 0;
}
