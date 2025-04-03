#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int dado;
    struct No* proximo;
} No;

// Função para criar um novo nó
No* criarNo(int dado) {
    No* novoNo = (No*)malloc(sizeof(No));
    if (!novoNo) {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }
    novoNo->dado = dado;
    novoNo->proximo = NULL;
    return novoNo;
}

// Procedimento para inserir um valor na lista ordenada
void inserirOrdenado(No** cabeca, int valor) {
    No* novoNo = criarNo(valor);

    // Caso a lista esteja vazia ou o valor deve ser inserido no início
    if (*cabeca == NULL || (*cabeca)->dado >= valor) {
        novoNo->proximo = *cabeca;
        *cabeca = novoNo;
        return;
    }

    // Encontrar a posição correta para inserir o novo nó
    No* atual = *cabeca;
    while (atual->proximo != NULL && atual->proximo->dado < valor) {
        atual = atual->proximo;
    }

    novoNo->proximo = atual->proximo;
    atual->proximo = novoNo;
}

// Função para imprimir a lista
void imprimirLista(No* cabeca) {
    No* atual = cabeca;
    while (atual != NULL) {
        printf("%d -> ", atual->dado);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

// Função principal para testar o procedimento
int main() {
    No* lista = NULL;
    int valor;

    // Inserindo valores iniciais na lista
    inserirOrdenado(&lista, 10);
    inserirOrdenado(&lista, 5);
    inserirOrdenado(&lista, 20);
    inserirOrdenado(&lista, 15);

    // Imprimindo a lista inicial
    printf("Lista ordenada inicial: ");
    imprimirLista(lista);

    // Solicitando ao usuário um novo valor para inserir
    printf("Digite um valor para inserir na lista: ");
    scanf("%d", &valor);

    // Inserindo o valor fornecido pelo usuário
    inserirOrdenado(&lista, valor);

    // Imprimindo a lista atualizada
    printf("Lista ordenada atualizada: ");
    imprimirLista(lista);

    // Liberar memória
    No* temp;
    while (lista != NULL) {
        temp = lista;
        lista = lista->proximo;
        free(temp);
    }

    return 0;
}