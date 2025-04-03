#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#define MAX 10

/* ========================================================================= */

typedef int TipoChave;

typedef struct {
  int Chave;
  /* outros componentes */
} TipoItem;

typedef struct TipoCelula *TipoApontador;

typedef struct TipoCelula {
  TipoItem Item;
  TipoApontador Prox;
} TipoCelula;

typedef struct {
  TipoApontador Primeiro, Ultimo;
  int Tamanho;
} TipoLista;

/* ========================================================================= */

void FLVazia(TipoLista *Lista)
{ 
  Lista->Primeiro = (TipoApontador)malloc(sizeof(TipoCelula));
  Lista->Ultimo = Lista->Primeiro;
  Lista->Primeiro->Prox = NULL;
  Lista->Tamanho = 0;
}

int Vazia(TipoLista Lista)
{ 
  return (Lista.Primeiro == Lista.Ultimo);
}

void InserePrimeiraPosicao(TipoItem x, TipoLista *Lista)
{
  TipoApontador novaCelula = (TipoApontador)malloc(sizeof(TipoCelula));
  novaCelula->Item = x;
  novaCelula->Prox = Lista->Primeiro->Prox;
  Lista->Primeiro->Prox = novaCelula;
  if (Lista->Ultimo == Lista->Primeiro) {
    Lista->Ultimo = novaCelula;
  }
  Lista->Tamanho++;
}

void InserePosicaoK(TipoItem x, TipoLista *Lista, int k)
{
  if (k < 1 || k > Lista->Tamanho + 1) {
    printf("Erro: Posição inválida\n");
    return;
  }
  TipoApontador p = Lista->Primeiro;
  for (int i = 1; i < k; i++) {
    p = p->Prox;
  }
  TipoApontador novaCelula = (TipoApontador)malloc(sizeof(TipoCelula));
  novaCelula->Item = x;
  novaCelula->Prox = p->Prox;
  p->Prox = novaCelula;
  if (novaCelula->Prox == NULL) {
    Lista->Ultimo = novaCelula;
  }
  Lista->Tamanho++;
}

void Insere(TipoItem x, TipoLista *Lista)
{ 
  Lista->Ultimo->Prox = (TipoApontador)malloc(sizeof(TipoCelula));
  Lista->Ultimo = Lista->Ultimo->Prox;
  Lista->Ultimo->Item = x;
  Lista->Ultimo->Prox = NULL;
  Lista->Tamanho++;
}

void RemoveUltimo(TipoLista *Lista, TipoItem *Item)
{
  if (Vazia(*Lista)) {
    printf("Erro: Lista vazia\n");
    return;
  }
  TipoApontador p = Lista->Primeiro;
  while (p->Prox != Lista->Ultimo) {
    p = p->Prox;
  }
  *Item = Lista->Ultimo->Item;
  free(Lista->Ultimo);
  Lista->Ultimo = p;
  Lista->Ultimo->Prox = NULL;
  Lista->Tamanho--;
}

// Forward declaration of Retira
void Retira(TipoApontador p, TipoLista *Lista, TipoItem *Item);

void RemovePosicaoK(TipoLista *Lista, TipoItem *Item, int k)
{
  if (k < 1 || k > Lista->Tamanho) {
    printf("Erro: Posição inválida\n");
    return;
  }
  TipoApontador p = Lista->Primeiro;
  for (int i = 1; i < k; i++) {
    p = p->Prox;
  }
  Retira(p, Lista, Item);
}

void Retira(TipoApontador p, TipoLista *Lista, TipoItem *Item)
{ 
  TipoApontador q;
  if (Vazia(*Lista) || p == NULL || p->Prox == NULL)
  { 
    printf("Erro: Lista vazia ou posição não existe\n");
    return;
  }
  q = p->Prox;
  *Item = q->Item;
  p->Prox = q->Prox;
  if (p->Prox == NULL) Lista->Ultimo = p;
  free(q);
  Lista->Tamanho--;
}

void Imprime(TipoLista Lista)
{ 
  TipoApontador Aux;
  Aux = Lista.Primeiro->Prox;
  while (Aux != NULL)
  { 
    printf("%d\n", Aux->Item.Chave);
    Aux = Aux->Prox;
  }
}

/* ========================================================================== */

int main(int argc, char *argv[])
{ 
  time_t t;

  TipoLista lista;
  TipoItem item;
  int vetor[MAX];
  TipoApontador p;
  int i, j, k, n, tamanho = 0;

  time(&t);
  srand((unsigned int)t);
  FLVazia(&lista);

  /* Gera uma permutação aleatória de chaves entre 1 e MAX */
  for (i = 0; i < MAX; i++) vetor[i] = i + 1;
  for (i = 0; i < MAX; i++)
  { 
    k = (int)(10.0 * rand() / (RAND_MAX + 1.0));
    j = (int)(10.0 * rand() / (RAND_MAX + 1.0));
    n = vetor[k];
    vetor[k] = vetor[j];
    vetor[j] = n;
  }

  /* Insere cada chave na lista */
  for (i = 0; i < MAX; i++)
  { 
    item.Chave = vetor[i];
    Insere(item, &lista);
    tamanho++;
    printf("Inseriu: %d \n", item.Chave);
  }
  Imprime(lista);
  printf("\nTamanho: %d\n", tamanho);

  /* Testa inserção na primeira posição */
  item.Chave = 99;
  InserePrimeiraPosicao(item, &lista);
  printf("\nApós inserir na primeira posição:\n");
  Imprime(lista);

  /* Testa inserção na posição k */
  item.Chave = 77;
  InserePosicaoK(item, &lista, 3);
  printf("\nApós inserir na posição 3:\n");
  Imprime(lista);

  /* Remove o último elemento */
  RemoveUltimo(&lista, &item);
  printf("\nApós remover o último elemento (%d):\n", item.Chave);
  Imprime(lista);

  /* Remove o k-ésimo elemento */
  RemovePosicaoK(&lista, &item, 2);
  printf("\nApós remover o elemento na posição 2 (%d):\n", item.Chave);
  Imprime(lista);

  printf("\nTamanho final: %d\n", lista.Tamanho);

  return 0;
}
