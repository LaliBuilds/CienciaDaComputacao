/*
Escreva uma função só para representar valores aleatórios, como:
lançamento de um dado, retirada de uma carta do baralho, retirada de uma bolinha de um globo, etc.

Essa função deve receber um valor mínimo e um valor máximo e retornar um valor dentro desse intervalo.

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void initializeRandom() {
    srand(time(NULL));
}

int randomValue(int min, int max)
{
    return rand() % (max - min + 1) + min;
}


