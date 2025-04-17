/* === Exercícios Lista Duplamente Encadeada === */
//Larissa Camargo Machado Silva

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct cel celula;
struct cel{
    int dado;
    struct cel *prox;
    struct cel *ant;
};

celula *criaLista(){
    celula *p = malloc(sizeof(celula));
    p->prox = NULL;
    p->ant = NULL;
    return p;
}

void inicializaLista(celula *p){
    celula *q = p;
    for (int i = 0; i < 5; i++)
    {
        celula *nova = malloc(sizeof(celula));
        nova->dado = rand() % 100;
        nova->prox = NULL;
        nova->ant = q;
        q->prox = nova;
        q = nova;
    }
}

/* ==================EXERCÍCIOS==================*/
//1. Faça uma função que elimine o primeiro elemento da lista, se o mesmo existir.
void removePrimeiro(celula *p){
    celula *q = p->prox;
    if (q != NULL)
    {
        p->prox = q->prox;
        if (q->prox != NULL)
            q->prox->ant = p;
        free(q);
    }
}
// 2. Faça uma função que elimine o segundo elemento da lista, se o mesmo existir.
void removeSegundo(celula *p){
    celula *q = p->prox;
    if (q != NULL && q->prox != NULL)
    {
        celula *r = q->prox;
        q->prox = r->prox;
        if (r->prox != NULL)
            r->prox->ant = q;
        free(r);
    }
}
// 3. Faça uma função que elimine o último elemento da lista, se o mesmo existir.
void removeUltimo(celula *p){
    celula *q = p;
    while (q->prox != NULL)
        q = q->prox;
    if (q->ant != NULL)
    {
        q->ant->prox = NULL;
        free(q);
    }
}
/* 4. Faça uma função genérica que elimine um determinado elemento de uma lista. Deverá ser
fornecido o número do elemento a ser eliminado. Pode ser que a lista não contenha este elemento.
Por Exemplo, a lista tem 10 nodos e deseja-se eliminar o nodo de número 11. */
void removeElemento(int x, celula *p){
    celula *q = p->prox;
    while (q != NULL && q->dado != x)
        q = q->prox;
    if (q != NULL)
    {
        q->ant->prox = q->prox;
        if (q->prox != NULL)
            q->prox->ant = q->ant;
        free(q);
    }
}

/* 5. Faça uma função que permita a inclusão de um elemento na lista em uma determinada posição. A
função deverá receber a lista, a informação e a posição em que a nova informação será incluída.
Caso a posição seja maior que o número de elementos atualmente existentes na lista, a mesma
deverá ser incluída no final. Considere a possibilidade da lista no início estar vazia. */
void inserePosicao(int x, int pos, celula *p){
    celula *nova = malloc(sizeof(celula));
    nova->dado = x;

    celula *q = p;
    for (int i = 0; i < pos && q->prox != NULL; i++)
        q = q->prox;

    nova->prox = q->prox;
    nova->ant = q;
    if (q->prox != NULL)
        q->prox->ant = nova;
    q->prox = nova;
}

/* Final */
void imprime(celula *p){
    celula *q = p->prox;
    printf("Lista: ");
    while (q != NULL)
    {
        printf("%d ", q->dado);
        q = q->prox;
    }
    printf("\n");
}

void menu(celula *p){
    int op, x, pos;
    do
    {
        printf("\nEscolha uma opcao:\n");
        printf("1. Remover primeiro elemento\n");
        printf("2. Remover segundo elemento\n");
        printf("3. Remover ultimo elemento\n");
        printf("4. Remover elemento especifico\n");
        printf("5. Inserir elemento em posicao especifica\n");
        printf("6. Imprimir lista\n");
        printf("0. Sair\n");
        scanf("%d", &op);

        switch (op)
        {
        case 1:
            removePrimeiro(p);
            break;
        case 2:
            removeSegundo(p);
            break;
        case 3:
            removeUltimo(p);
            break;
        case 4:
            printf("Digite o elemento a ser removido: ");
            scanf("%d", &x);
            removeElemento(x, p);
            break;
        case 5:
            printf("Digite o elemento a ser inserido: ");
            scanf("%d", &x);
            printf("Digite a posicao: ");
            scanf("%d", &pos);
            inserePosicao(x, pos, p);
            break;
        case 6:
            imprime(p);
            break;
        case 0:
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida!\n");
        }
    } while (op != 0);
}

void liberaLista(celula *p){
    celula *q = p;
    while (q != NULL)
    {
        celula *temp = q;
        q = q->prox;
        free(temp);
    }
}

int main(){
    celula *lista = criaLista();
    inicializaLista(lista);
    menu(lista);
    liberaLista(lista);
    return 0;
}
