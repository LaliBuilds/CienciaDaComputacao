/* 2. Implemente a função raízes, que calcula as raízes de uma equação de segundo grau do tipo
ax² + bx + c = 0. Essa função deve obedecer o protótipo:
    void raizes(float a, float b, float c, float *x1, float *x2);

onde a, b e c são os coeficientes da equação, e x1 e x2 são os ponteiros para as variáveis onde
devem ser armazenadas as raízes da equação.

    Observações:
        a) x1 deve guardar a raíz de menor valor e x2 a de maior valor.
        b) Assuma que a equação sempte terá raízes distintas.
        c) Para o cálculo da raiz de um número, utilize a função sqrt da biblioteca math.h.
            E tem o protótipo: double sqrt(double n);
*/


#include <stdio.h>
#include <math.h>
#include <stdlib.h>
void raizes(float a, float b, float c, float *x1, float *x2) {
    float delta = (b*b) - 4*a*c;
    *x1 = (-b - sqrt(delta)) / (2*a);
    *x2 = (-b + sqrt(delta)) / (2*a);

    if (*x1 > *x2) {
        float aux = *x1;
        *x1 = *x2;
        *x2 = aux;
    }
}

int main() {
    float a, b, c, x1, x2;

    printf("Digite o valor de a: ");
    scanf("%f", &a);
    printf("Digite o valor de b: ");
    scanf("%f", &b);
    printf("Digite o valor de c: ");
    scanf("%f", &c);

    raizes(a, b, c, &x1, &x2);

    printf("Raiz 1: %.2f\n", x1);
    printf("Raiz 2: %.2f\n", x2);

    return 0;
}
