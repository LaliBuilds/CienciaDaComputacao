#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#define MAXTAM 5


typedef int TipoApontador;
typedef int TipoChave;
typedef struct {
  TipoChave Chave;
  /* --- outros componentes --- */
} TipoItem;

typedef struct {
  TipoItem Item[MAXTAM];
  TipoApontador Topo;
} TipoPilha;

void FPVazia(TipoPilha *Pilha)
{ Pilha -> Topo = 0; }

int Vazia(TipoPilha Pilha)
{ return (Pilha.Topo == 0); }

void Empilha(TipoItem x, TipoPilha *Pilha)
{ if (Pilha -> Topo == MAXTAM)
  printf(" Erro: pilha esta  cheia\n");
  else { Pilha->Topo++; Pilha->Item[Pilha->Topo - 1] = x; }
}

void Desempilha(TipoPilha *Pilha, TipoItem *Item)
{ if (Vazia(*Pilha))
  printf(" Erro: pilha esta  vazia\n");
  else { *Item = Pilha->Item[Pilha->Topo - 1]; Pilha->Topo--; }
}

int Tamanho(TipoPilha Pilha)
{ return (Pilha.Topo); }

void Menu ()
{
    printf("Menu Principal\n");
    printf("1 - Empilha\n");
    printf("2 - Desempilha\n");
    printf("3 - Sair\n\n");
    printf("Opcao: ");
} /* Menu*/

void Imprime(TipoPilha Pilha)
{
    int Aux;
    for (Aux = 0; Aux < (Pilha.Topo); Aux++)
        printf("%d ", Pilha.Item[Aux]);
    printf("\n");
}  /* Imprime */

int  main(int argc, char *argv[])
{
  TipoPilha pilha;
  TipoItem item;
  int i;

  FPVazia(&pilha);

  do
    {
        system("cls");
        printf("\nPilha: ");

        if (Vazia(pilha))
            printf(" VAZIA");
        else        {
            Imprime(pilha);
                    }
        printf("\nTamanho: %d", Tamanho(pilha));
        printf("\n\n");
        Menu();

        scanf("%d",&i);
        switch (i)
        {
        case 1:
            printf("Empilha: ");
            scanf("%d",&item);
            Empilha(item, &pilha);
            break;
        case 2:
            Desempilha(&pilha, &item);
            printf ("Desempilhou: %d\n", item.Chave);
            break;
        case 3:
            break;
        default:
            printf("Operador invalido!\n");
            break;
        }
        system("pause");
    }
    while(i!=3);

  return(0);
} /* pilha */
