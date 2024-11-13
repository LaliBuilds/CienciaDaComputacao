/*
Crie uma função para receber dois arquivos e comparar se os arquivos são iguais.

*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *arquivo1 = NULL, *arquivo2 = NULL;
    char ch1, ch2;

    arquivo1 = fopen(argv[1], "r");
    if (arquivo1) {
        arquivo2 = fopen(argv[2], "r");

        if (arquivo2) {
            do {
                ch1 = fgetc(arquivo1);
                ch2 = fgetc(arquivo2);

                if (ch1 != ch2) {
                    printf("Os arquivos são diferentes.\n");
                    fclose(arquivo1);
                    fclose(arquivo2);
                    return 1;
                }
            } while (!feof(arquivo1) && !feof(arquivo2));
        } else {
            fclose(arquivo1);
        } else {
            printf("Arquivo inexistente.\n");
        }
    }
        printf("Os arquivos são iguais.\n");
        fclose(arquivo1);
        fclose(arquivo2);

    return 0;
}
