/*
Faça um programa em C composto de uma função Max e o programa principal como segue:
    a) a função Max recebe, como parâmetros, dois números inteiros e retorna o maior.
        Se forem iguais, retorna qualquer um deles.

    b) o programa principal lê 5 séries de 4 números a, b, c, d. Para cada série lida, imprime
        o maior dos quatro números, usando a função Max.
*/

#include <stdio.h>

int Max(int x, int y) {
    if (x > y) {
        return x;
    } else {
        return y;
    }
}

// int main() {
//     int a, b, c, d;

//     for (int i = 0; i < 5; i++) {
//         scanf("%d %d %d %d", &a, &b, &c, &d);
//         printf("%d\n", Max(Max(a, b), Max(c, d)));
//     }

//     return 0;
// }

int main () {
    int op = 0, cont;
    int a, b, c, d, aux;

    while(op<5) {
        cont = 1;
        printf("Digite um valor %d: ", cont);
        scanf("%d", &a);
        cont++;
        printf("Digite um valor %d: ", cont);
        scanf("%d", &b);
        cont++;
        printf("Digite um valor %d: ", cont);
        scanf("%d", &c);
        cont++;
        printf("Digite um valor %d: ", cont);
        scanf("%d", &d);
        cont++;
        aux = Max(Max(a, b), Max(c, d));
        printf("O maior valor entre eles é: %d \n\n\n", aux);
        op++;
    }
}