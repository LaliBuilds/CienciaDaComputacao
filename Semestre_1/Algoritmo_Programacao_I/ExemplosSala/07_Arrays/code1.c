#include <stdio.h>

int main() {
    float notas[4];
    float soma = 0.0;
    int i;
    for (i = 0; i < 3; i++) {
        printf("Nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }
    notas[3] = soma / i;
    printf("\nMédia = %.2f\n", notas[3]);
    return 0;
}