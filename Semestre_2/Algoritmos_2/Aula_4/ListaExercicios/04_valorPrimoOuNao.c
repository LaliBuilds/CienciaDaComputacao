// #include <stdio.h>

// int main() {
//     int numero;
//     printf("Digite um número: ");
//     scanf("%d", &numero);
//     if (numero <=1) {
//         printf("O número %d não é primo.\n", numero);
//     } else if ( numero <= 3) {
//         printf("O número %d é primo.\n", numero);
//     } else if (numero % 2 == 0 || numero % 3 == 0) {
//         printf("O número %d não é primo.\n", numero);
//     }
//     int i = 5;
//     while ( i*i <= numero) {
//         if (numero % i == 0 || numero % (i + 2) == 0) {
//             printf("O número %d não é primo.\n", numero);
//         }
//         i += 6;
//     }
//     printf("O número %d é primo.\n", numero);
//     return 0;
// }


// //não funcionou
#include <stdio.h>
#include <stdbool.h>

bool isPrime(int numero) {
    if (numero <= 1) {
        return false;
    } else if (numero <= 3) {
        return true;
    } else if (numero % 2 == 0 || numero % 3 == 0) { 
        // se o número for divisível por 2 ou 3, ele não é primo
        return false;
    }
    int i = 5; // inicia a verificação a partir do número 5

    while (i * i <= numero) {
        if (numero % i == 0 || numero % (i + 2) == 0) {
            // se o número for divisível por 5 ou 5 + 2, ele não é primo
            return false;
        }
        i += 6; // incrementa o valor de i em 6
    }
    return true;
}

int main() {
    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);
    if (isPrime(numero)) {
        printf("O número %d é primo.\n", numero);
    } else {
        printf("O número %d não é primo.\n", numero);
    }
    return 0;
}


// A formula funciona da seguinte maneira:
// 1. Se o número for menor ou igual a 1, ele não é primo.
// 2. Se o número for menor ou igual a 3, ele é primo.
// 3. Se o número for divisível por 2 ou 3, ele não é primo.
// 4. Se o número for divisível por 5 ou 5 + 2, ele não é primo.
