/*===================================================================
3. Verificação de Palíndromo
Utilizando uma pilha de caracteres (como no exercício 2), escreva
um programa que verifica se uma palavra é um palíndromo (lê-se
igual de frente para trás e de trás para frente).
===================================================================*/


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100


typedef struct
{
    char itens[MAX];
    int topo;
} Pilha;

void FPVazia(Pilha *p)
{
    p->topo = -1;
}

void Empilha(Pilha *p, char x)
{
    if (p->topo == MAX - 1)
    {
        printf("Stack overflow\n");
        return;
    }
    p->topo++;
    p->itens[p->topo] = x;
}

char Desempilha(Pilha *p)
{
    if (p->topo == -1)
    {
        printf("Stack underflow\n");
        return '\0';
    }
    char x = p->itens[p->topo];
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
        printf("%c ", p->itens[i]);
    }
    printf("\n");
}

int ehPalindromo(char *palavra)
{
    Pilha p;
    FPVazia(&p);

    int tamanho = strlen(palavra);
    for (int i = 0; i < tamanho; i++)
    {
        Empilha(&p, palavra[i]);
    }

    for (int i = 0; i < tamanho; i++)
    {
        if (palavra[i] != Desempilha(&p))
        {
            return 0; // Não é um palíndromo
        }
    }
    return 1; // É um palíndromo
}

int main()
{
    char palavra[MAX];
    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra))
    {
        printf("A palavra '%s' é um palíndromo.\n", palavra);
    }
    else
    {
        printf("A palavra '%s' não é um palíndromo.\n", palavra);
    }

    return 0;
}