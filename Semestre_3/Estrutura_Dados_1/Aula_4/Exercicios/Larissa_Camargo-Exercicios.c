/* ---------- Exercício 1 -------------*/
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
/* ---------- Exercícios 2, 3 e 4 -------------*/
/* Escrever uma função que recebe uma lista L, um valor Y e um inteiro Pi e
insere o valor Y na posição anterior a posição indicada por Pi, se ela existir,
devolvendo a lista atualizada ou uma informação que permita saber que a
inserção não foi possível.  -------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

// Estrutura para representar um nó
typedef struct Numero
{
    int valor;
    struct Numero *proximo;
} Numero;

// Estrutura para representar a lista
typedef struct Lista
{
    Numero *cabeca;
} Lista;

// Função para criar um Numerovo nó
Numero *criarNumero(int valor)
{
    Numero *NumerovoNumero = (Numero *)malloc(sizeof(Numero));
    if (NumerovoNumero != NULL)
    {
        NumerovoNumero->valor = valor;
        NumerovoNumero->proximo = NULL;
    }
    return NumerovoNumero;
}

// Função para inserir Y antes da posição indicada por Pi
int inserirAntesDaPosicao(Lista *lista, int Y, int Pi)
{
    if (lista->cabeca == NULL || Pi <= 1)
    {
        return 0; // Inserção não foi possível
    }

    Numero *NumerovoNumero = criarNumero(Y);
    Numero *temp = lista->cabeca;
    Numero *anterior = NULL;

    int posicaoAtual = 1;

    while (temp != NULL && posicaoAtual < Pi)
    {
        anterior = temp;
        temp = temp->proximo;
        posicaoAtual++;
    }

    if (posicaoAtual == Pi)
    {
        if (anterior == NULL)
        {
            // Inserir Numero início da lista
            NumerovoNumero->proximo = lista->cabeca;
            lista->cabeca = NumerovoNumero;
        }
        else
        {
            // Inserir antes da posição indicada
            anterior->proximo = NumerovoNumero;
            NumerovoNumero->proximo = temp;
        }
        return 1; // Inserção bem-sucedida
    }

    free(NumerovoNumero); // Libera o nó se a posição não for válida
    return 0;             // Inserção não foi possível
}

// Função para imprimir a lista
void imprimirLista(Lista *lista)
{
    Numero *temp = lista->cabeca;
    while (temp != NULL)
    {
        printf("%d ", temp->valor);
        temp = temp->proximo;
    }
    printf("\n");
}

// Função que imprime o menu
void menu()
{
    printf("Escolha uma opcao:\n");
    printf("1 - Inserir antes da posicao\n");
    printf("2 - Inserir depois da posicao\n");
    printf("Opcao: ");
}

// Função para calcular o comprimento da lista
int comprimentoLista(Lista *lista, Numero *Pf)
{
    int comprimento = 0;
    Numero *temp = lista->cabeca;

    while (temp != NULL)
    {
        comprimento++;
        if (temp == Pf)
        {
            break; // Parar ao alcançar o último elemento apontado por Pf
        }
        temp = temp->proximo;
    }

    return comprimento;
}

// Função principal do programa
int main()
{
    Lista lista;
    lista.cabeca = NULL;

    int escolha, valor, posicao;

    // Inicializando a lista com alguns elementos aleatórios
    lista.cabeca = criarNumero(5);
    lista.cabeca->proximo = criarNumero(15);
    lista.cabeca->proximo->proximo = criarNumero(25);
    lista.cabeca->proximo->proximo->proximo = criarNumero(35);

    printf("Lista inicial: ");
    imprimirLista(&lista);

    menu();
    scanf("%d", &escolha);

    printf("Digite o valor a ser inserido: ");
    scanf("%d", &valor);

    printf("Digite a posição: ");
    scanf("%d", &posicao);

    if (escolha == 1)
    {
        if (inserirAntesDaPosicao(&lista, valor, posicao))
        {
            printf("Valor inserido antes da posição %d com sucesso.\n", posicao);
        }
        else
        {
            printf("Não foi possível inserir antes da posição %d.\n", posicao);
        }
    }
    else if (escolha == 2)
    {
        if (posicao >= 1)
        {
            Numero *temp = lista.cabeca;
            int posicaoAtual = 1;

            while (temp != NULL && posicaoAtual < posicao)
            {
                temp = temp->proximo;
                posicaoAtual++;
            }

            if (temp != NULL)
            {
                Numero *novoNumero = criarNumero(valor);
                novoNumero->proximo = temp->proximo;
                temp->proximo = novoNumero;
                printf("Valor inserido depois da posição %d com sucesso.\n", posicao);
            }
            else
            {
                printf("Não foi possível inserir depois da posicão %d.\n", posicao);
            }
        }
        else
        {
            printf("Posição inválida para inserção.\n");
        }
    }
    else
    {
        printf("Opção inválida.\n");
    }

    // Imprimindo a lista
    printf("Lista atual: ");
    imprimirLista(&lista);

    // Calculando o comprimento da lista
    Numero *ultimo = lista.cabeca;
    while (ultimo->proximo != NULL)
    {
        ultimo = ultimo->proximo;
    }

    int comprimento = comprimentoLista(&lista, ultimo);
    printf("Comprimento efetivo da lista: %d\n", comprimento);

    return 0;
}






/* ---------- Exercício 5 -------------*/
#include <stdio.h>
#include <stdlib.h>

typedef struct No
{
    int dado;
    struct No *proximo;
} No;

// Função para criar um novo nó
No *criarNo(int dado)
{
    No *novoNo = (No *)malloc(sizeof(No));
    if (!novoNo)
    {
        printf("Erro ao alocar memória.\n");
        exit(1);
    }
    novoNo->dado = dado;
    novoNo->proximo = NULL;
    return novoNo;
}

// Procedimento para inserir um valor na lista ordenada
void inserirOrdenado(No **cabeca, int valor)
{
    No *novoNo = criarNo(valor);

    // Caso a lista esteja vazia ou o valor deve ser inserido no início
    if (*cabeca == NULL || (*cabeca)->dado >= valor)
    {
        novoNo->proximo = *cabeca;
        *cabeca = novoNo;
        return;
    }

    // Encontrar a posição correta para inserir o novo nó
    No *atual = *cabeca;
    while (atual->proximo != NULL && atual->proximo->dado < valor)
    {
        atual = atual->proximo;
    }

    novoNo->proximo = atual->proximo;
    atual->proximo = novoNo;
}

// Função para imprimir a lista
void imprimirLista(No *cabeca)
{
    No *atual = cabeca;
    while (atual != NULL)
    {
        printf("%d -> ", atual->dado);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

// Função principal para testar o procedimento
int main()
{
    No *lista = NULL;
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
    No *temp;
    while (lista != NULL)
    {
        temp = lista;
        lista = lista->proximo;
        free(temp);
    }

    return 0;
}
