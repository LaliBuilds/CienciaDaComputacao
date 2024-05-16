// Matriz Diagonal
#include <stdio.h>
int main() {
    float m[3][3];
    int l, c, i = 1;

    for (l = 0; l < 3; l++) {
        for (c = 0; c < 3; c++) {
            m[l][c] = i;
            i++;
        }
    }
    printf("Diagonal principal = ");
    for (l = 0; l < 3; l++){
        printf("%.2f, ", m[l][l]);
    }
    printf("Diagonal secundária = ");
    for (l = 0; l < 3; l++){
        printf("%.2f, ", m[l][2-1]);
    }
    printf("Linha fixa = ");
    for (l = 0; l < 3; l++){
        printf("%.2f, ", m[l][2-1]);
    }
}