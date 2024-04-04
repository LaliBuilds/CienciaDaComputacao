#include <stdio.h>
int main{
    int soma = 0, l1 = 1, l2 = 1;
    while (l1 <= 100){
        do{
            soma++;
            printf("%d\n", soma);
            l2++;
        } while (l2 <= 100);
        l1++;
        l2 = 1;
    }
    printf("%d\n", soma);
    return 0;
}