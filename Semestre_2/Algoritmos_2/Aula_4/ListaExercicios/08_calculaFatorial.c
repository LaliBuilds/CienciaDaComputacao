#include <stdio.h>

typedef struct fatorial{
    int numero;
} Tfatorial;

Tfatorial calculaFatorial(Tfatorial);

int main() {
    Tfatorial numFatorial;
    printf("Digite um número para calcular o fatorial: ");
    scanf("%d", &numFatorial.numero);
    numFatorial = calculaFatorial(numFatorial);
    return 0;
}

Tfatorial calculaFatorial(Tfatorial num){
    int i, fatorial = 1;
    for(i = 1; i <= num.numero; i++){
        fatorial *= i;
    }
    printf("O fatorial de %d é %d.\n", num.numero, fatorial);
    return num;
}