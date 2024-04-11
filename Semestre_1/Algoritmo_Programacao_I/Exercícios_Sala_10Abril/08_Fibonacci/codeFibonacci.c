#include <stdio.h>
int main() {
    long int vaant = 0, vant = 1, vatu = 1;
    int i, n;
    do {
        printf("Nº de elementos: ");
        scanf("%d", &n);
    } while (n < 1);
    if(n==1) //quando só tem uma instrução, não precisa abrir chave {}
        printf("1");
    else {
        for (i = 1; i<=n, i++) {
            vaant = vant;
            vant = vatu;
            vatu = vaant + vant;
            printf("%ld", vaant);
        }
    }
    return 0;
}