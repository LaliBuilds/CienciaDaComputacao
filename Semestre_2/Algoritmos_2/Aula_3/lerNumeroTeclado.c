#include <stdio.h>
// para incluir nova biblioteca criada por você, use aspas duplas
// #include "nomeDaBiblioteca.h"

// Definição da estrutura
typedef struct complex{
    float real; // float a;
    float imag; // float b;
}Tcomplex;

//Prototipos
Tcomplex readC( );
void writeC(Tcomplex);
float realC(Tcomplex);
float imaginarioC(Tcomplex);

int main() {
    Tcomplex Z;
    z = readC();
    writeC(z);
    printf("\nParte real: %.2f\n", realC(z));
    printf("Parte imaginaria: %.2f\n", imaginarioC(z));

    return 0;
} 

Tcomplex readC() {
    Tcomplex result;
    printf("Ponto (real+imGi): ");
    scanf("%f+%fi", &result.real, &result.imag);
    return result;
}

void writeC(Tcomplex a) {
    printf("(real+imGi): %.2f+%.2fi", a.real, a.imag);
}

float realC(Tcomplex a) {
    return a.real;
}

float imaginarioC(Tcomplex a) {
    return a.imag;
}

