/* ===============================================================================
2. Pilha de Caracteres
Modifique a estrutura da pilha para que armazene caracteres em vez de inteiros.
Use a nova pilha para:
• Inserir os caracteres de uma palavra fornecida pelo usuário.
• Imprimir a palavra ao contrário (utilize a pilha para isso).
================================================================================*/

#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct
{
    char itens[MAX];
    int topo;
} PilhaChar;

void FPVazia(PilhaChar *p)
{
    p->topo = -1;
}

void Empilha(PilhaChar *p, char c)
{
    if (p->topo == MAX - 1)
    {
        printf("Stack overflow\n");
        return;
    }
    p->topo++;
    p->itens[p->topo] = c;
}

char Desempilha(PilhaChar *p)
{
    if (p->topo == -1)
    {
        printf("Stack underflow\n");
        return '\0';
    }
    char c = p->itens[p->topo];
    p->topo--;
    return c;
}

int Vazia(PilhaChar *p)
{
    return (p->topo == -1);
}

int main()
{
    PilhaChar p;
    FPVazia(&p);

    char palavra[MAX];
    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    for (int i = 0; i < strlen(palavra); i++)
    {
        Empilha(&p, palavra[i]);
    }

    printf("Palavra ao contrário: ");
    while (!Vazia(&p))
    {
        printf("%c", Desempilha(&p));
    }
    printf("\n");

    return 0;
}
