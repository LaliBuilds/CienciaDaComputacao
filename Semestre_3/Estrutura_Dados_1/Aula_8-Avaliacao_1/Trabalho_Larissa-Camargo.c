/* ===== Larissa Camargo Machado Silva ===== */
// Trabalho de Estruturas de Dados 1 - Dicionário Interativo

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define TAMANHO 26
#define TAM_STR 100

typedef struct Nodo
{
    char palavra[TAM_STR];
    char significado[TAM_STR];
    struct Nodo *prox;
} Nodo;

Nodo *dicionario[TAMANHO] = {NULL};

int letra_para_indice(char letra)
{
    return toupper(letra) - 'A';
}

Nodo *novo_nodo(const char *palavra, const char *significado)
{
    Nodo *nodo = (Nodo *)malloc(sizeof(Nodo));
    strcpy(nodo->palavra, palavra);
    strcpy(nodo->significado, significado);
    nodo->prox = NULL;
    return nodo;
}

void inserir_palavra(const char *palavra, const char *significado)
{
    int indice = letra_para_indice(palavra[0]);
    Nodo *atual = dicionario[indice];
    Nodo *anterior = NULL;
    Nodo *novo = novo_nodo(palavra, significado);

    while (atual != NULL && strcmp(palavra, atual->palavra) > 0)
    {
        anterior = atual;
        atual = atual->prox;
    }

    if (anterior == NULL)
    {
        novo->prox = dicionario[indice];
        dicionario[indice] = novo;
    }
    else
    {
        anterior->prox = novo;
        novo->prox = atual;
    }
}

void exibir_letra(char letra)
{
    int indice = letra_para_indice(letra);
    Nodo *atual = dicionario[indice];

    if (!atual)
    {
        printf("Nenhuma palavra com a letra %c\n", toupper(letra));
        return;
    }

    printf("Palavras com a letra %c:\n", toupper(letra));
    while (atual)
    {
        printf("- %s: %s\n", atual->palavra, atual->significado);
        atual = atual->prox;
    }
}

void exibir_todas()
{
    for (int i = 0; i < TAMANHO; i++)
    {
        Nodo *atual = dicionario[i];
        if (atual)
        {
            printf("\nLetra %c:\n", 'A' + i);
            while (atual)
            {
                printf("- %s: %s\n", atual->palavra, atual->significado);
                atual = atual->prox;
            }
        }
    }
}

int main()
{
    int opcao;
    char palavra[TAM_STR];
    char significado[TAM_STR];
    char letra;

    // Palavras iniciais
    inserir_palavra("Cavalo", "Animal de quatro patas usado para montar");
    inserir_palavra("Abacaxi", "Fruta tropical com casca espinhosa");
    inserir_palavra("Zebra", "Animal listrado que vive na África");
    inserir_palavra("Bola", "Objeto redondo usado em jogos");

    do
    {
        printf("\n--- Dicionário Interativo ---\n");
        printf("1. Inserir nova palavra\n");
        printf("2. Exibir palavras por letra\n");
        printf("3. Exibir todas as palavras\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao)
        {
        case 1:
            printf("Digite a palavra: ");
            fgets(palavra, TAM_STR, stdin);
            palavra[strcspn(palavra, "\n")] = 0;

            printf("Digite o significado: ");
            fgets(significado, TAM_STR, stdin);
            significado[strcspn(significado, "\n")] = 0;

            inserir_palavra(palavra, significado);
            printf("Palavra inserida com sucesso!\n");
            break;

        case 2:
            printf("Digite a letra: ");
            scanf(" %c", &letra);
            exibir_letra(letra);
            break;

        case 3:
            exibir_todas();
            break;

        case 0:
            printf("Encerrando programa...\n");
            break;

        default:
            printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}
