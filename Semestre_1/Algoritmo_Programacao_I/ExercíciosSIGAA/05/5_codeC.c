#include <stdio.h>

int main() {
    float n1, n2, n3, n4, n5, mP;

    // Entrada de Dados    
    do {
        printf("Digite a nota 1: ");
        scanf(" %f", &n1);
    } while (n1 <= 0 || n1 > 10);

    do {
        printf("Digite a nota 2: ");
        scanf(" %f", &n2);
    } while (n2 <= 0 || n2 > 10);

    do {
        printf("Digite a nota 3: ");
        scanf(" %f", &n3);
    } while (n3 <= 0 || n3 > 10);

    do {
        printf("Digite a nota 4: ");
        scanf(" %f", &n4);
    } while (n4 <= 0 || n4 > 10);

    do {
        printf("Digite a nota 5: ");
        scanf(" %f", &n5);
    } while (n5 <= 0 || n5 > 10);

    // Processamento
    mP = ((n1 * 0.1) + (n2 * 0.1) + (n3 * 0.2) + (n4 * 0.3) + (n5 * 0.3)) / (p1 + p2 + p3 + p4 + p5);

    //Saída de Dados
    printf("A média ponderada é %.2f", mP);

    return 0;
}