#include <stdlib.h>
#include <stdio.h>
#define TAM 10

typedef struct {
    int Item [TAM];
    int Primeiro, Ultimo;
}TipoLista;

//Fun��es
void FLVazia(TipoLista *Lista)
{
    Lista -> Primeiro = 0;
    Lista -> Ultimo = Lista -> Primeiro;
}  /* FLVazia */

int Vazia(TipoLista Lista)
{
    return (Lista.Primeiro == Lista.Ultimo);
}  /* Vazia */

void Insere(int x, TipoLista *Lista)
{
    if (Lista -> Ultimo > TAM) printf("Lista esta cheia\n");
    else
    {
        Lista -> Item[Lista -> Ultimo] = x;
        Lista -> Ultimo++;
    }
}  /* Insere */

void Retira(int p, TipoLista *Lista, int *Item, int *flag)
{
    int Aux;

    if (Vazia(*Lista) || p > Lista -> Ultimo)
    {
        printf("Erro Posicao nao existe\n");
        flag = 1;
        return;
    }
    *Item = Lista -> Item[p - 1];

    for (Aux = p; Aux < Lista -> Ultimo; Aux++)
        Lista -> Item[Aux - 1] = Lista -> Item[Aux];
    Lista -> Ultimo--;
}  /* Retira */

void Imprime(TipoLista Lista)
{
    int Aux;

    for (Aux = Lista.Primeiro; Aux < (Lista.Ultimo); Aux++)
        printf("%d ", Lista.Item[Aux]);
        printf("\n");
}  /* Imprime */

void Menu ()
{
    printf("Menu Principal\n");
    printf("1 - Insere Ultimo\n");
    printf("2 - Insere Primeiro\n");
    printf("3 - Insere I-Esima\n");
    printf("4 - Retira\n");
    printf("5 - Sair\n\n");
    printf("Opcao: ");
} /* Menu*/

void InsereP(int x, TipoLista *Lista)
{   int Aux;
    if (Lista -> Ultimo > TAM){ printf("Lista esta cheia\n"); return;}
    else {
            for (Aux = Lista->Ultimo; Aux > Lista -> Primeiro; Aux--)
                Lista -> Item[Aux] = Lista -> Item[Aux-1];
            Lista -> Item[Lista -> Primeiro] = x;
            Lista -> Ultimo++;
       }
}  /* Insere Primeiro*/

void InsereI(int p, int x, TipoLista *Lista)
{   int Aux;
    if (Lista->Ultimo > TAM || p > Lista -> Ultimo)
    {
        printf(" Erro Posicao nao existe\n");
        return;}
    else {
            for (Aux = Lista->Ultimo; Aux > p-1; Aux--)
                Lista -> Item[Aux] = Lista -> Item[Aux-1];
            Lista -> Item[p-1] = x;
            Lista -> Ultimo++;
       }
}  /* Insere Primeiro*/

//Principal
int main(){
  TipoLista lista;
  int p, item, op, flag;

  FLVazia(&lista);

  op=0;
    do{
        system("cls");
        printf("\nConteudo da lista: ");
        if (Vazia(lista)){
            printf(" VAZIA");
        }
        else{
            Imprime(lista);
        }
        printf("\n\nPrimeiro: %d Ultimo: %d Tamanho: %d", lista.Primeiro, lista.Ultimo, lista.Ultimo);
        printf("\n\n");
        Menu();

        scanf("%d",&op);
        switch (op){
            case 1:
                printf("Insere Ultimo: ");
                scanf("%d",&item);
                Insere(item, &lista);
                break;
            case 2:
               printf("Insere primeiro: ");
               scanf("%d",&item);
               InsereP(item, &lista);
               break;
            case 3:
				printf("Insere I-Esima: ");
				scanf("%d",&item);
				printf("Posicao: ");
                scanf("%d",&p);
                InsereI(p, item, &lista);
                break;
            case 4:
            printf("Retirar o elemento, informe a posicao: ");
            if (Vazia(lista))

                printf("Lista VAZIA\n");
                else
                {
                    scanf("%d",&p);
                    flag = 0;
                    Retira(p, &lista, &item, &flag);
                    if (flag = 0)
                        printf("Posicao: %d Retirou: %d\n", p, item);
                }

            break;
            case 5:
                break;
            default:
                printf("Operador invalido!\n");

                break;
        }

    system("pause");
    }while(op!=5);

  return 0;
}

