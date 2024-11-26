/*
Questão 1. Implemente uma função que conte todas as vogais contidas em qualquer arquivo de texto
e devolva como saída a quantidade de vogais lidas.
*/

#include <stdio.h>
#include <stdlib.h>

int countVowels(char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return -1;
    }

    int count = 0;
    char c;
    while ((c = fgetc(file)) != EOF) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }

    fclose(file);
    return count;
}