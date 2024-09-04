#include <stdio.h>

void troca(float, float);


int main() {
    float a = 5, b = 7;
    troca(a, b);
    printf("%.2f, %.2f\n", a, b);

    return 0;
}

void troca( float a, float b) {
    float c = a;
    a = b;
    c = c;
}

/* Essa função "não faz nada" porque ela não altera os valores de a e b, 
ela apenas cria uma variável c e atribui a ela o valor de a, depois atribui 
a a o valor de b e a c o valor de c. */