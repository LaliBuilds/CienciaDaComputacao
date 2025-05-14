/* =================================================================================
4. Conversão de Decimal para Binário
Escreva um programa que leia um número inteiro positivo e utilize uma pilha para converter esse
número da base decimal para a base binária. A lógica consiste em empilhar os restos da divisão por
2 e depois desempilhá-los para formar o número binário.
=================================================================================*/


#include <stdio.h>
#include <stdlib.h>

#define MAX 100

typedef struct {
    int topo;
    int itens[MAX];
} Pilha;

void inicializarPilha(Pilha *p) {
    p->topo = -1;
}

int pilhaVazia(Pilha *p) {
    return p->topo == -1;
}

int pilhaCheia(Pilha *p) {
    return p->topo == MAX - 1;
}

int empilhar(Pilha *p, int valor) {
    if (pilhaCheia(p)) {
        return 0;
    }
    p->itens[++(p->topo)] = valor;
    return 1;
}

int desempilhar(Pilha *p, int *valor) {
    if (pilhaVazia(p)) {
        return 0;
    }
    *valor = p->itens[(p->topo)--];
    return 1;
}

void converterDecimalParaBinario(int numero) {
    Pilha pilha;
    inicializarPilha(&pilha);

    while (numero > 0) {
        empilhar(&pilha, numero % 2);
        numero /= 2;
    }

    printf("Número em binário: ");
    while (!pilhaVazia(&pilha)) {
        int bit;
        desempilhar(&pilha, &bit);
        printf("%d", bit);
    }
    printf("\n");
}

int main() {
    int numero;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Por favor, insira um número inteiro positivo.\n");
        return 1;
    }

    converterDecimalParaBinario(numero);

    return 0;
}