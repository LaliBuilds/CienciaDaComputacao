#include <stdio.h>

int main () {
    float saldo = 0, valor;

    int y = 1, x = 0;

    while (y < 20) {
        x = x + 5;
        y++;
    }

    y = 1;

    while (y < 5) {
        printf("Digite o valor: ");
        scanf("%f", &valor);
        saldo = saldo + valor;
        y++;
    }

    printf("Seu saldo é %.2f\n", saldo);
    printf("X = %d\n", x);

    return 0;
}