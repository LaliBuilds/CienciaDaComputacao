#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    char ch;
    int v;
    float p;
} Taaa;
int company_igual(Taaa a, Taaa b)
{
        return (a.ch == b.ch) && (a.v == b.v) && (a.p == b.p);
}
int company_diferente(Taaa a, Taaa b)
{
        return  company_igual(a, b);
}
int company_crescente(const void *a, const void *b)
{
        return ((Taaa *)a)->v - ((Taaa *)b)->v;
}
int company_decrescente(const void *a, const void *b)
{
        return ((Taaa *)b)->v - ((Taaa *)a)->v;
}
Taaa operar(Taaa a, Taaa b, char op)
{
        Taaa resultado = {' ', 0, 0.0};
        switch (op)
    {
            case '+':
        resultado.v = a.v + b.v;
        resultado.p = a.p + b.p;
        break;
            case '-':
        resultado.v = a.v - b.v;
        resultado.p = a.p - b.p;
        break;
            case '*':
        resultado.v = a.v * b.v;
        resultado.p = a.p * b.p;
        break;
            case '/':
                    resultado.v = b.v ? a.v / b.v : 0;
                    resultado.p = b.p ? a.p / b.p : 0.0;
                    break;
           
    }
        return resultado;
}
void imprimir_lista(Taaa *lista, int tamanho)
{
        for (int i = 0; i < tamanho; i++)
    {
                printf("ch = %c, v = %d, p = %.2f\n", lista[i].ch, lista[i].v, lista[i].p);
           
    }
}
int main()
{
        Taaa a = {'A', 10, 5.5}, b = {'B', 20, 10.0};
        printf("São iguais? %d\n", company_igual(a, b));
        printf("São diferentes? %d\n", company_diferente(a, b));
        Taaa resultado = operar(a, b, '+');
        printf("Soma: v = %d, p = %.2f\n", resultado.v, resultado.p);
        Taaa lista[] = {{'A', 10, 5.5}, {'B', 20, 10.0}, {'C', 15, 7.5}};
        int tamanho = sizeof(lista) / sizeof(lista[0]);
        qsort(lista, tamanho, sizeof(Taaa), company_crescente);
        printf("Lista ordenada (crescente):\n");
        imprimir_lista(lista, tamanho);
        qsort(lista, tamanho, sizeof(Taaa), company_decrescente);
        printf("Lista ordenada (decrescente):\n");
        imprimir_lista(lista, tamanho);
        return 0;
}
