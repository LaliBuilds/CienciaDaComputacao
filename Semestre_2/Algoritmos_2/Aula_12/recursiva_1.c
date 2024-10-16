/*
    O problema é:
    2 fatorial = ?

    Potência de 2:

    p2(0) = 1
    p2(n<0) = 1/(2*p2(n+1) n<0)
    p2(n) = 2*p2(n-1) n>0

*/

#include <stdio.h>

float potencia2(int n)
{
    float ret;
    if (n == 0)
        ret = 1;
    else if (n < 0)
        ret = 1 / (2 * potencia2(n + 1));
    else
        ret = 2 * potencia2(n - 1);
    return ret; // ret = return
}

int main()
{
    int n;
    printf("Digite o valor de n: ");
    scanf("%d", &n);
    printf("2^%d = %f\n", n, potencia2(n));
    return 0;
}