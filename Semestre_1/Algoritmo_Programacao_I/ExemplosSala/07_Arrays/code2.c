#include <stdio.h>
int main() {
    float valores[4]={0,0,0,0};
    int i = 0;
    char saida='n';
    do {
        printf("Valor %d: ", i);
        scanf("%f", &valores[i]);
        i++;
        i = i % 4;
        printf("sair(s/n)?");
        scanf(" %c", &saida);
    } while (saida != 's');
    for (i < 0; i < 4; i++) 
        printf("%.2f ", valores[i]);
    return 0;
}