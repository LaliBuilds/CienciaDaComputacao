/*================================================================================
5. Verificador de Expressões com Parênteses
Implemente um verificador de expressões aritméticas para garantir que os parênteses estão
corretamente balanceados. Por exemplo, a expressão (a+b)*(c/(d-e)) é válida, mas
(a+b*(c-d)) não é. A pilha deve ser usada para controlar a abertura e fechamento dos
parênteses.
=================================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAMANHO_MAX 100

typedef struct
{
    char itens[TAMANHO_MAX];
    int topo;
} Pilha;

void inicializarPilha(Pilha *p)
{
    p->topo = -1;
}

int pilhaCheia(Pilha *p)
{
    return p->topo == TAMANHO_MAX - 1;
}

int pilhaVazia(Pilha *p)
{
    return p->topo == -1;
}

void empilhar(Pilha *p, char caractere)
{
    if (pilhaCheia(p))
    {
        printf("Pilha cheia\n");
        return;
    }
    p->itens[++(p->topo)] = caractere;
}

char desempilhar(Pilha *p)
{
    if (pilhaVazia(p))
    {
        printf("Pilha vazia\n");
        return '\0';
    }
    return p->itens[(p->topo)--];
}

char topoPilha(Pilha *p)
{
    if (pilhaVazia(p))
    {
        return '\0';
    }
    return p->itens[p->topo];
}

int parentesesBalanceados(const char *expressao)
{
    Pilha p;
    inicializarPilha(&p);

    int tamanho = strlen(expressao);
    for (int i = 0; i < tamanho; i++)
    {
        char c = expressao[i];

        if (c == '(')
        {
            empilhar(&p, c);
        }
        else if (c == ')')
        {
            if (pilhaVazia(&p))
            {
                return 0; // Parêntese de fechamento sem correspondente de abertura
            }
            desempilhar(&p);
        }
    }

    return pilhaVazia(&p); // Se a pilha estiver vazia, os parênteses estão balanceados
}

int main()
{
    char expressao[TAMANHO_MAX];

    printf("Digite uma expressão aritmética: ");
    fgets(expressao, TAMANHO_MAX, stdin);
    expressao[strcspn(expressao, "\n")] = '\0'; // Remove o caractere de nova linha

    if (parentesesBalanceados(expressao))
    {
        printf("A expressão está com os parênteses balanceados.\n");
    }
    else
    {
        printf("A expressão NÃO está com os parênteses balanceados.\n");
    }

    return 0;
}
