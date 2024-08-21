// Escopo de Visibilidade
#include <stdio.h>

int par(int);
int acumulador(int);

int main() {
    int x = 3;
    printf("%d\n", par(x));
    acumulador(x);
    printf("%d\n", x);
    return 0;
}

int par(int x) {
    return ((x%2) == 0);
}

void acumulador(int x) {
    x = x + 2x;
}


/* Mostrar:
    - Variável global
    - Variável local */
