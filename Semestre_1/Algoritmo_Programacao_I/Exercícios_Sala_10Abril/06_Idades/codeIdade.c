#include <stdio.h>
int main() {
    int idade, sId = 0, nId = 0, nId21 = 0;
    float mId;
    char resp = 's';

    do {
        do{
            printf("Digite uma idade: ");
            scanf(" %d", &idade);
        } while (idade < 0);
        nId++;
        sId += idade;
        if (idade >= 21)
            nId21++; //conta quantas pessoas com mais de 21
            printf("Continuar (S/N)?: ");
            scanf(" %c", &resp);

    } while (resp == 's' || resp == 'S');

    mId = (float) sId / nId; //resultado é divisão real -> fload.
    printf("Soma das idades = %d\n", sId);
    printf("Média das idades = %.2f\n", mId);
    printf("Pessoas com 21 ou mais = %.d\n", nId21);
    return 0;
}