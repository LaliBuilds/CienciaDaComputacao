#include <stdio.h>
int main() {
    int produtos[20];
    int cont, cor, azul = 0, verde = 0, rosa = 0;

    printf("Digite 1-Azul, 2-Verde ou 3-Rosa \n");
    for (cont = 0; cont < 20; cont++) {
        printf("Cor do Produto %d: ", cont + 1);
        scanf("%d", &cor);
        produtos[cont] = cor;

        switch (cor) {
        case 1:
            azul++;
            break;
        case 2:
            verde++;
            break;
        case 3:
            rosa++;
            break;
        default:
            break;
        }
    }
    printf("Azul = %d \n", azul);
    printf("Verde = %d \n", verde);
    printf("Rosa = %d \n", rosa);
    return 0;
}9
