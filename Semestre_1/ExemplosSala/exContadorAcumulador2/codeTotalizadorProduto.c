#include <stdio.h>

float total = 0;
float valor = 0;

int main() {
    int contador = 1;
    while (contador <= 5) {
        while (valor <= 0.0) {
            printf("Digite o valor: ");
            scanf("%f", &valor);
        }
        total = total + valor;
        contador++;
        valor = 0.0;
    }
    printf("O total é R$ %.2f.", total);

    return 0;
}