/* ============================================================================
1. Implementação Básica da Pilha
Implemente as funções básicas de uma pilha utilizando array: FPVazia, Empilha,
Desempilha, Vazia e Tamanho. Em seguida, crie uma função main() que:
- Crie uma pilha.
- Empilhe 3 números inteiros.
- Desempilhe e exiba os elementos até a pilha ficar vazia
===============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#define MAX 100

typedef struct
{
    int itens[MAX];
    int topo;
} Pilha;

void FPVazia(Pilha *p)
{
    p->topo = -1;
}

void Empilha(Pilha *p, int x)
{
    if (p->topo == MAX - 1)
    {
        printf("Stack overflow\n");
        return;
    }
    p->topo++;
    p->itens[p->topo] = x;
}

int Desempilha(Pilha *p)
{
    if (p->topo == -1)
    {
        printf("Stack underflow\n");
        return -1;
    }
    int x = p->itens[p->topo];
    p->topo--;
    return x;
}

int Vazia(Pilha *p)
{
    return (p->topo == -1);
}

int Tamanho(Pilha *p)
{
    return p->topo + 1;
}

void ImprimePilha(Pilha *p)
{
    if (Vazia(p))
    {
        printf("Pilha vazia.\n");
        return;
    }

    printf("Conteúdo da pilha (topo -> base): ");
    for (int i = p->topo; i >= 0; i--)
    {
        printf("%d ", p->itens[i]);
    }
    printf("\n");
}

int main()
{
    Pilha p;
    FPVazia(&p);

    Empilha(&p, 10);
    Empilha(&p, 20);
    Empilha(&p, 30);

    while (!Vazia(&p))
    {
        int elem = Desempilha(&p);
        printf("Elemento desempilhado: %d\n", elem);
    }

    ImprimePilha(&p);

    return 0;
}

