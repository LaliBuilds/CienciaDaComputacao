#include <stdio.h>
int main() {
    int i = 1;
    float nro;

    printf("Tabuada: ");
    scanf("%f", &nro);

    while (i < 11) {
        printf("%.2f*%d=%.2f\n", nro, i, nro * i);
        i++; //substitui i + 1
    }
    return 0;
}