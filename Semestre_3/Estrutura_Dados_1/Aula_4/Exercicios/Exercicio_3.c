/*
Escrever uma função que recebe uma lista L e um ponteiro Pf que aponta para o
último elemento da lista e devolve o comprimento efetivo da lista.
*/

#include <stdio.h>
#include <stdlib.h>

// Definição da estrutura do nó da lista
typedef struct No {
    int dado;
    struct No* proximo;
} No;

// Função para calcular o comprimento efetivo da lista
int comprimentoLista(No* inicio, No* fim) {
    if (inicio == NULL || fim == NULL) {
        return 0; // Lista vazia ou ponteiros inválidos
    }

    int comprimento = 0;
    No* atual = inicio;

    while (atual != NULL) {
        comprimento++;
        if (atual == fim) {
            break;
        }
        atual = atual->proximo;
    }

    return comprimento;
}

// Função para criar um novo nó
No* criarNo(int dado) {
    No* novoNo = (No*)malloc(sizeof(No));
    if (novoNo == NULL) {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }
    novoNo->dado = dado;
    novoNo->proximo = NULL;
    return novoNo;
}

// Função para adicionar um nó ao final da lista
void adicionarNo(No** cabeca, int dado) {
    No* novoNo = criarNo(dado);
    if (*cabeca == NULL) {
        *cabeca = novoNo;
    } else {
        No* temp = *cabeca;
        while (temp->proximo != NULL) {
            temp = temp->proximo;
        }
        temp->proximo = novoNo;
    }
}

// Função principal para teste
int main() {
    No* lista = NULL;
    No* ultimo = NULL;

    // Criando a lista
    adicionarNo(&lista, 10);
    adicionarNo(&lista, 20);
    adicionarNo(&lista, 30);

    // Apontando para o último elemento
    ultimo = lista;
    while (ultimo->proximo != NULL) {
        ultimo = ultimo->proximo;
    }

    // Calculando o comprimento da lista
    int comprimento = comprimentoLista(lista, ultimo);
    printf("Comprimento efetivo da lista: %d\n", comprimento);

    // Liberando a memória alocada
    No* temp;
    while (lista != NULL) {
        temp = lista;
        lista = lista->proximo;
        free(temp);
    }

    return 0;
}