/*
Questão 1) Implemente uma função que compare dois valores inteiros de qualquer tamanho
e retorne o percentual de igualdade entre os vetores.
OBS.: cuidado com o tamanho dos vetores.
*/

#include <stdio.h>

double compareVectors(int *vectorA, int sizeA, int *vectorB, int sizeB)
{
    int i;
    int minSize, maxSize;
    int equalValues = 0;

    if (sizeA < sizeB)
    {
        minSize = sizeA;
        maxSize = sizeB;
    }
    else
    {
        minSize = sizeB;
        maxSize = sizeA;
    }
    
    for (i = 0; i < minSize; i++)
    {
        if (vectorA[i] == vectorB[i])
        {
            equalValues++;
        }
    }

    return (double)equalValues / maxSize * 100;
}

int main()
{
    int vectorA[] = {1, 2, 3, 4, 5};
    int vectorB[] = {1, 2, 0, 4, 5, 6};
    int sizeA = sizeof(vectorA) / sizeof(vectorA[0]);
    int sizeB = sizeof(vectorB) / sizeof(vectorB[0]);

    double result = compareVectors(vectorA, sizeA, vectorB, sizeB);
    printf("Percentual de igualdade: %.2f%%\n", result);

    return 0;
}