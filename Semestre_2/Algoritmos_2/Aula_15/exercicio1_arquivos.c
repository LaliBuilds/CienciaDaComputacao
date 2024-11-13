/* Construa um programa para gravar caracteres em um arquivo texto.
Enquanto o usuário não digitar o carácter 0, todos os caracteres digitados serão gravados no arquivo.
 */

#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *arquivo = NULL;
    char caractere;
    int contaLinhas = 0;

    arquivo = fopen("r", argv[1]);

    if (arquivo) {
        do {
            caractere = getchar(arquivo);
            if (caractere != '\n') {
                contaLinhas++;
            }
        } while (!feof(arquivo)); // feof() retorna 0 se não chegou ao final do arquivo
        printf("O arquivo tem %d linhas\n", contaLinhas);
    }

    return 0;
}