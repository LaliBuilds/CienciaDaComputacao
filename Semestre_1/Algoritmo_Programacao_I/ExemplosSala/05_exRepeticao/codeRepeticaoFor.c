#include <stdio.h>
int main {
int soma = 0, l1, l2;
for (l1 = 1; l1 <= 100; l1++){
    for (l2 = 1; l2 <= 100; l2++){
        soma++;
        printf("%d", soma);
    }
}

printf("\n%d", soma);
return 0;
}