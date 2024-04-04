#include <stdio.h>
int main {
int soma = 0, l1 = 1, l2 = 1;
while (l1<=100) {
    while (l2 <=100){
        soma++;
        printf("%d", soma);
        l2++;
    }
    l1++;
    l2 = 1;
}

printf("\n%d", soma);
return 0;
}