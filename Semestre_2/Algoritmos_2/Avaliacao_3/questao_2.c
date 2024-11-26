/*
    Questão 2. Implemente uma função que gere a matriz identidade e devolva como resposta deixado
    a matriz em memória, para ser utilizada por outras funções.
*/

#include <stdio.h>
#include <stdlib.h>

int **idMatrix(int n) {
    int **matrix = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        matrix[i] = (int *)malloc(n * sizeof(int));
        for (int j = 0; j < n; j++) {
            matrix[i][j] = (i == j) ? 1 : 0;
        }
    }
    return matrix;
}