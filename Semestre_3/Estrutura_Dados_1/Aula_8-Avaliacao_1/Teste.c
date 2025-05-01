#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define TAMANHO 26
#define TAM_STR 100

// Cores ANSI
#define RED "\033[1;31m"
#define GREEN "\033[1;32m"
#define YELLOW "\033[1;33m"
#define CYAN "\033[1;36m"
#define RESET "\033[0m"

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

    printf(CYAN "\n--- Palavras com a letra %c ---\n" RESET, toupper(letra));
    if (!atual)
    {
        printf(YELLOW "Nenhuma palavra com essa letra.\n" RESET);
        return;
    }

    while (atual)
    {
        printf(GREEN "• %s" RESET " — %s\n", atual->palavra, atual->significado);
        atual = atual->prox;
    }
}

void exibir_todas()
{
    printf(CYAN "\n=== Dicionário completo ===\n" RESET);
    for (int i = 0; i < TAMANHO; i++)
    {
        Nodo *atual = dicionario[i];
        if (atual)
        {
            printf(YELLOW "\n[%c]\n" RESET, 'A' + i);
            while (atual)
            {
                printf(GREEN "• %s" RESET " — %s\n", atual->palavra, atual->significado);
                atual = atual->prox;
            }
        }
    }
}

void limpar_terminal()
{
    // Isso limpa o terminal no Linux/macOS. Em Windows pode não funcionar.
    printf("\033[2J\033[H");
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
        limpar_terminal();

        printf(CYAN "╔════════════════════════════╗\n" RESET);
        printf(CYAN "║      DICIONÁRIO LALI      ║\n" RESET);
        printf(CYAN "╚════════════════════════════╝\n\n" RESET);
        printf("1. Inserir nova palavra\n");
        printf("2. Exibir palavras por letra\n");
        printf("3. Exibir todas as palavras\n");
        printf("0. Sair\n");
        printf("\nEscolha uma opção: ");
        scanf("%d", &opcao);
        getchar(); // Limpar buffer

        switch (opcao)
        {
        case 1:
            printf("\nDigite a palavra: ");
            fgets(palavra, TAM_STR, stdin);
            palavra[strcspn(palavra, "\n")] = 0;

            printf("Digite o significado: ");
            fgets(significado, TAM_STR, stdin);
            significado[strcspn(significado, "\n")] = 0;

            inserir_palavra(palavra, significado);
            printf(GREEN "\nPalavra inserida com sucesso!\n" RESET);
            break;

        case 2:
            printf("\nDigite a letra: ");
            scanf(" %c", &letra);
            exibir_letra(letra);
            break;

        case 3:
            exibir_todas();
            break;

        case 0:
            printf(RED "\nTchauzinho, princesa.\n" RESET);
            break;

        default:
            printf(RED "\nOpção inválida, tenta de novo.\n" RESET);
        }

        printf("\nPressione ENTER para continuar...");
        getchar();
    } while (opcao != 0);

    return 0;
}
