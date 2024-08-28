#include <stdio.h>
#include <math.h>

typedef struct complex{
    float a;
    float b;
    float c;
}Tcomplex;

Tcomplex raizes(Tcomplex, Tcomplex, Tcomplex);

int main() {
    Tcomplex x;
    Tcomplex valorA, valorB, valorC;
    printf("Digite o valor de a: ");
    scanf("%f", &valorA.a);
    printf("Digite o valor de b: ");
    scanf("%f", &valorB.b);
    printf("Digite o valor de c: ");
    scanf("%f", &valorC.c);
    x = raizes(valorA, valorB, valorC);
    return 0;
}

//Função para calcular raízes de uma equação de segundo grau
Tcomplex raizes(Tcomplex a, Tcomplex b, Tcomplex c) {
    Tcomplex x;
    float delta;
    delta = (b.b * b.b) - 4 * a.a * c.c;
    if(delta < 0){
        x.a = -b.b / (2 * a.a);
        x.b = sqrt(-delta) / (2 * a.a);
        printf("Resultado: %.1f + %.1fi\n", x.a, x.b);
    } else {
        x.a = (-b.b + sqrt(delta)) / (2 * a.a);
        x.b = (-b.b - sqrt(delta)) / (2 * a.a);
        printf("Resultado: %.1f + %.1fi\n", x.a, x.b);
    }
    return x;
}

// Console output would be something like:
// Digite o valor de a: 1
// Digite o valor de b: 2
// Digite o valor de c: 1
// Resultado: -1.0 + 0.0i