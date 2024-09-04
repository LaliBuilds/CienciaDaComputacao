#include <stdio.h>

void troca(float*, float*); // O * indica que a função recebe um ponteiro


int main() {
    float a = 5, b = 7, int * y;
    troca(&a, &b);
    printf("%.2f, %.2f\n", a, b);

    return 0;
}

void troca( float *a, float *b) {
    float c = *a;
    *a = *b;
    *c = c;
}
 // Agora a função troca recebe ponteiros, então ela altera os valores de a e b.

/* Então, se:
    int x = 10;
    int y = -3;
    int * z = &x;

    ___x____   // x = 10
    | $20  |
    --------
    |  10  |
    --------

    ___y____ // y = -3
    | $24  |
    --------
    |  -3  | 
    --------

    ___z____  // z aponta para x
    |  $28  |  // Memória onde está armazenado o endereço de x
    --------
    |  $20  |  // z = &x então z = 20
    --------
*/

int const x = 10;
int y = -3;
int*z = &x;

printf("%d\n", x); // 10
printf("%d\n", *z); // 10 (z aponta para x)
printf("%p", z); // $20
printf("%p", *z); // $28 (endereço de x)