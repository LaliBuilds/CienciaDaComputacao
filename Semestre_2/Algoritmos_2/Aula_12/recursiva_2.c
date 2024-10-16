/*
    O problema é:
    2 fatorial = ?
    fatorial de x = ?

    Potência de 2:

    p2(0) = 1
    p2(n<0) = 1/(2*p2(n+1) n<0)
    p2(n) = 2*p2(n-1) n>0

*/

#include <stdio.h>
// Modo Recursivo
float potencia( int x, int n ) {
    float ret;
    if (n == 0)
        ret = 1;
    else if (n < 0)
        ret = 1 / (x * potencia(n + 1));
    else
        ret = x * potencia(n - 1);
    return ret;
}

//Modo Iterativo
float potenciaIt( int x, int n ) {
    float ret;
    int i;

    if (n == 0) {
        ret = 1;
    } else if (n < 0) {
        for (i = n; i < 0; i++)
            ret = ret * 2;
            ret = 1 / ret;
    } else {
        for (i = 0; i < n; i++)
            ret = ret * 2;
    }
    return ret;
}


