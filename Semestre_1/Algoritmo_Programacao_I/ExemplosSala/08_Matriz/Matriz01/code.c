#include <stdio.h>
int main() {
    int m[3][2] = {{0, 0}, {0, 0}, {0, 0}};
    int l, c, v;
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 2; c++) {
            printf("Valor [%d][%d]: ", l+1, c+1);
            scanf("%d", &v);
            m[l][c] = v;
        }
    }
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 2; c++) {
            printf("| %+3d", m[l][c]);
        }
        printf("| \n");
    }
    return 0;
}