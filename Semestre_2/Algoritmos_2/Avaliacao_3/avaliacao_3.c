/*
Questão 1. Implemente uma função que conte todas as vogais contidas em qualquer arquivo de texto
e devolva como saída a quantidade de vogais lidas.
*/

#include <stdio.h>
#include <stdlib.h>

int countVowels(char *filename)
{
    FILE *file = fopen(filename, "r");
    if (file == NULL)
    {
        printf("Erro ao abrir o arquivo.\n");
        return -1;
    }

    int count = 0;
    char c;
    while ((c = fgetc(file)) != EOF)
    {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        {
            count++;
        }
    }

    fclose(file);
    return count;
}

/*
    Questão 2. Implemente uma função que gere a matriz identidade e devolva como resposta deixado
    a matriz em memória, para ser utilizada por outras funções.
*/


int **idMatrix(int n)
{
    int **matrix = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++)
    {
        matrix[i] = (int *)malloc(n * sizeof(int));
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] = (i == j) ? 1 : 0;
        }
    }
    return matrix;
}

/*
    Implemente uma função main que demonstre a utilização das funções criadas nas questões 1 e 2.
*/

int main(int argc, char *argv[])
{
    int n = 5;
    int **matrix = idMatrix(n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("O arquivo %s possui %d vogais.\n", argv[1], countVowels(argv[1]));

    return 0;
}
