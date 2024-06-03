#include <stdio.h>
int main() {
    int matriz[3][2] = {{0, 0}, {0, 0}, {0, 0}};
    int linha, coluna, valor;
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 2; coluna++) {
            printf("Valor [%d][%d]: ", linha+1, coluna+1);
            scanf("%d", &valor);
            matriz[linha][coluna] = valor;
        }
    }
    for (linha = 0; linha < 3; linha++) {
        for (coluna = 0; coluna < 2; coluna++) {
            printf("| %+3d", matriz[linha][coluna]);
        }
        printf("| \n");
    }
    return 0;
}