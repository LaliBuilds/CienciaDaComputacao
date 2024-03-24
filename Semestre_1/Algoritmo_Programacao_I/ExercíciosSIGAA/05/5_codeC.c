#include <stdio.h>

int main() {
    float n1, n2, n3, n4, n5, p1, p2, p3, p4, p5, media;

    // Entrada de Dados
    printf("Digite a nota 1: ");
    scanf(" %f", &n1);
    printf("Digite o peso da nota 1: ");
    scanf(" %f", &p1);
    printf("Digite a nota 2: ");
    scanf(" %f", &n2);
    printf("Digite o peso da nota 2: ");
    scanf(" %f", &p2);
    printf("Digite a nota 3: ");
    scanf(" %f", &n3);
    printf("Digite o peso da nota 3: ");
    scanf(" %f", &p3);
    printf("Digite a nota 4: ");
    scanf(" %f", &n4);
    printf("Digite o peso da nota 4: ");
    scanf(" %f", &p4);
    printf("Digite a nota 5: ");
    scanf(" %f", &n5);
    printf("Digite o peso da nota 5: ");
    scanf(" %f", &p5);

    // Processamento
    media = (n1 * p1 + n2 * p2 + n3 * p3 + n4 * p4 + n5 * p5) / (p1 + p2 + p3 + p4 + p5);

    //Saída de Dados
    printf("A média ponderada é %.2f", media);

    return 0;
}