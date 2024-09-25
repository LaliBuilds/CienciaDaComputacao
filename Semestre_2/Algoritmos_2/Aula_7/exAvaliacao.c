//Exemplo: Construa uma função que faça troca de valores e mostre seu uso na main()
//Pode fazer com as funções antes da main, ou com o protótipo antes da main e a função depois.
// Ex:


#include <stdio.h>
void troca(double *, double *); //Precisa de parametros passados por referência, uso do tipo ponteito.

int main() {
    float x, y;
    x = -15.05;
    y = 6.75;

    troca(&x, &y); //Passa o endereço de memória das variáveis x e y.
    printf("x = %.2f\ny = %.2f\n", x, y);
    return 0;
}

void troca(double*a, double*c) {
    double aux; // Auxiliar para troca de valores.
    aux = *a; //Atribui o valor de a para aux.
    *a = *c; //Atribui o valor de c para a.
    *c = aux; //Atribui o valor de aux para c.
}

