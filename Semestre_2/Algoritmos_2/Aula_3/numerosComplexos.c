#include <stdio.h>
#include <math.h>

typedef struct complex{
    float real; // float a;
    float imag; // float b;
}Tcomplex;

/* Numero Complexo: R + i
R = real
i = imaginario

Ex: (6 + 2i) + (-3 - 1i) = (6 - 3) + (2 - 1)i = 3 + 1i

O programa não faz a soma de dois numeros complexos, apenas calcula a distancia entre dois pontos.
*/

Tcomplex add(Tcomplex, Tcomplex); // Agora a função tem como resposta um Tcomplex (tipo complexo).

/*Em *int main()* a resposta é um inteiro. */

int main() {
    Tcomplex v1, v2;
    printf("Ponto 01 (a+bi): ");
    scanf("%f+%fi", &v1.real, &v1.imag);
    printf("Ponto 02 (a+bi): ");
    scanf("%f+%fi", &v2.real, &v2.imag);
    v1 = add(v1, v2);
    printf("Soma dos pontos 01 e 02: %f + %fi\n", v1.real, v1.imag);
    return 0;    
}
// Console output would be something like: 
// Ponto 01 (a+bi): 6+2i
// Ponto 02 (a+bi): -3-1i
// Soma dos pontos 01 e 02: 3 + 1i

Tcomplex addC(Tcomplex a, Tcomplex b){
    Tcomplex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}
// Console output of result would be:
// Result example: (2+1i) + (7+3i) = (9+4i)
