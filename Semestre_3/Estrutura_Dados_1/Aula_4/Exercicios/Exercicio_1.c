/*
Escrever um programa que lê um número não determinado de valores, inteiros e
positivos e os armazena em duas listas PAR e ÍMPAR, conforme forem valores
pares ou ímpares. As duas listas estão implementadas em um único vetor V[30].
O programa termina quando o vetor V não tiver mais espaço. Quando isto
ocorrer escrever o conteúdo de cada umas das listas em separado.

*/
#include <stdio.h>
#define TAM 30

typedef struct
{
    int Item[TAM];
    int Primeiro, Ultimo;
} TipoLista;

// Função que inicializa a lista:
void FLVazia(TipoLista *Lista)
{
    Lista->Primeiro = 0;
    Lista->Ultimo = Lista->Primeiro;
}

// Função que verifica se a lista está vazia:
int Vazia(TipoLista Lista)
{
    return (Lista.Primeiro == Lista.Ultimo);
}

// Função que insere um elemento na lista:
void Insere(int x, TipoLista *Lista)
{
    if (Lista->Ultimo >= TAM)
        printf("Lista esta cheia\n");
    else
    {
        Lista->Item[Lista->Ultimo] = x;
        Lista->Ultimo++;
    }
}

// Função que imprime a lista:
void Imprime(TipoLista Lista)
{
    int Aux;
    for (Aux = Lista.Primeiro; Aux < Lista.Ultimo; Aux++)
        printf("%d ", Lista.Item[Aux]);
    printf("\n");
}

// Função principal do programa:
int main()
{
    TipoLista par, impar;
    int valor;

    FLVazia(&par);
    FLVazia(&impar);

    printf("Digite valores inteiros positivos (ou um valor negativo para finalizar as listas):\n");

    while (par.Ultimo + impar.Ultimo < TAM)
    {
        printf("Valor: ");
        scanf("%d", &valor);

        if (valor < 0)
            break;

        if (valor % 2 == 0)
            Insere(valor, &par);
        else
            Insere(valor, &impar);
    }

    printf("\nLista de valores Pares:\n");
    Imprime(par);

    printf("\nLista de valores Impares:\n");
    Imprime(impar);

    return 0;
}
