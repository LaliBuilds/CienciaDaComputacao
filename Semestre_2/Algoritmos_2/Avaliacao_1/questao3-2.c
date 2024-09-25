#include <stdio.h>

int main() {
    float notas[5];
    float soma = 0.0;
    int i;

    // Leitura das 4 avaliações
    for (i = 0; i < 4; i++) {
        printf("Digite a nota da avaliacao %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    // Cálculo da média
    notas[4] = soma / 4;

    // Exibição da média
    printf("A media das avaliacoes e: %.2f\n", notas[4]);

    return 0;
}