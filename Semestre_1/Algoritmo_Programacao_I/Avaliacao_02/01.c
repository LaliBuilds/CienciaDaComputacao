#include <stdio.h>

int main() {
    int m1[3][2];
    int m2[3][2];
    int i, j;

    printf("Digite os valores da matriz m1:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            printf("m1[%d][%d]: ", i, j);
            scanf("%d", &m1[i][j]);
        }
    }

    printf("\nDigite os valores da matriz m2:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            printf("m2[%d][%d]: ", i, j);
            scanf("%d", &m2[i][j]);
        }
    }

    printf("\nComparando as matrizes m1 e m2:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            if (m1[i][j] == m2[i][j]) {
                printf("Os valores m1[%d][%d] e m2[%d][%d] são iguais.\n", i, j, i, j);
            } else {
                printf("Os valores m1[%d][%d] e m2[%d][%d] são diferentes.\n", i, j, i, j);
            }
        }
    }

    return 0;
}