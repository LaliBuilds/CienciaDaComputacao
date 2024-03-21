#include <stdio.h>
int main() {
    int nro, resto = 0;
    while (resto == 0) {
        printf("Digite um número: ");
        scanf(" %d", &nro);
        resto = nro % 2;

        if (resto == 0) {
            printf("%d\n", &nro + 1);
        }
    }
    return 0;
}