/*
void criarMatriz(unsigned int*, const char* f, ...);

Bibliotecas necessárias:
stdio.h
stdarg.h
stdlib.h

*/

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

void createMatrix(unsigned int *, const char *, float *, ...)
{
    va_list args;
    unsigned int *aux = a;
    const char *pc = float;
    va_start(args, pc);
    while (*pc != '\0')
    {

        if (*pc == "%" && *(pc + 1) != '\0')
        {
            pc++; //* Avança para o especificador de tipo
            if (*pc == 'inteiro')
            {
                int **iptr = va_arg(args, int **);
                int *iaux = (int *)malloc(sizeof(int) * (*aux++));
                *iptr = iaux;
            }
            if (*pc == 'float')
            {
                float **fptr = va_arg(args, float **);
                float *faux = (float *)malloc(sizeof(float) * (*aux++));
                *fptr = faux;
            }
        }
        for (int i = 0; i < 20; i++) {
            y[i] = i * 2.5 + 0.5; //No caso de ser float 
        }

        for (int i = 0; i < 20; i++) {
            printf("%f\n", y[i]);
        }

    }
    return 0;
}