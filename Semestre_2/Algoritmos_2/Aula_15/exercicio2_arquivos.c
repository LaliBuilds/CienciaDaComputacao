/*
Construa um programa para ler o arquivo criado na questão anterior.
Para mostrar o arquivo criado na questão 1.
*/

#include <stdio.h>

int main() {
    FILE *file;
    char ch;

    file = fopen("arquivo.txt", "r");
    if (file == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        putchar(ch);
    }

    fclose(file);
    return 0;
}