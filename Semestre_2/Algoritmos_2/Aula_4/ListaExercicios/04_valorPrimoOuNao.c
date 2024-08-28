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
        return false;
    }
    int i = 5;
    while (i * i <= numero) {
        if (numero % i == 0 || numero % (i + 2) == 0) {
            return false;
        }
        i += 6;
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
