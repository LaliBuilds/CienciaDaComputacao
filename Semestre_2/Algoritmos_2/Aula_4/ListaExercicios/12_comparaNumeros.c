#include <stdio.h>

int main() {
    int numero1, numero2;

    printf("Digite o primeiro número:");
    scanf("%d", &numero1);
    printf("Digite o segundo número:");
    scanf("%d", &numero2);

    if ( numero1 == numero2) {
        printf("0");
    } else if( numero1 > numero2) {
        printf("-1\n");
    } else {
        printf("1");
    }
    return 0;
}