//* Fazer uma função que retorne a soma, a diferença e o produto entre dois números */

#include <stdio.h>
typedef struct numeros{
    int num1;
    int num2;
} Tnumeros;

Tnumeros sumNumeros(Tnumeros);
Tnumeros difNumeros(Tnumeros);
Tnumeros prodNUmeros(Tnumeros);

int main() {
    Tnumeros numero;
    printf("Digite um número: ");
    scanf("%d", &numero.num1);
    printf("Digite outro número: ");
    scanf("%d", &numero.num2);
    num = sumNumeros(numero);
    num = difNumeros(numero);
    num = prodNUmeros(numero);
    return 0;
}

// Função que retorna a soma entre dois números
Tnumeros sumNumeros(Tnumeros num){
    int sum = num.num1 + num.num2;
    printf("A soma entre %d e %d é %d.\n", num.num1, num.num2, sum);
    return num;
}