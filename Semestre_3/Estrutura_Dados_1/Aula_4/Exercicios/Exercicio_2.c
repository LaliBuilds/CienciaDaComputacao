/* Escrever uma função que recebe uma lista L, um valor Y e um inteiro Pi e
insere o valor Y na posição anterior a posição indicada por Pi, se ela existir,
devolvendo a lista atualizada ou uma informação que permita saber que a
inserção não foi possível.  -------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

// Estrutura para representar um nó
typedef struct Numero {
    int valor;
    struct Numero* proximo;
} Numero;

// Estrutura para representar a lista
typedef struct Lista {
    Numero* cabeca;
} Lista;

// Função para criar um Numerovo nó
Numero* criarNumero(int valor) {
    Numero* NumerovoNumero = (Numero*)malloc(sizeof(Numero));
    if (NumerovoNumero != NULL) {
        NumerovoNumero->valor = valor;
        NumerovoNumero->proximo = NULL;
    }
    return NumerovoNumero;
}

// Função para inserir Y antes da posição indicada por Pi
int inserirAntesDaPosicao(Lista* lista, int Y, int Pi) {
    if (lista->cabeca == NULL || Pi <= 1) {
        return 0; // Inserção não foi possível
    }

    Numero* NumerovoNumero = criarNumero(Y);
    Numero* temp = lista->cabeca;
    Numero* anterior = NULL;

    int posicaoAtual = 1;

    while (temp != NULL && posicaoAtual < Pi) {
        anterior = temp;
        temp = temp->proximo;
        posicaoAtual++;
    }

    if (posicaoAtual == Pi) {
        if (anterior == NULL) {
            // Inserir Numero início da lista
            NumerovoNumero->proximo = lista->cabeca;
            lista->cabeca = NumerovoNumero;
        } else {
            // Inserir antes da posição indicada
            anterior->proximo = NumerovoNumero;
            NumerovoNumero->proximo = temp;
        }
        return 1; // Inserção bem-sucedida
    }

    free(NumerovoNumero); // Libera o nó se a posição não for válida
    return 0; // Inserção não foi possível
}

// Função para imprimir a lista
void imprimirLista(Lista* lista) {
    Numero* temp = lista->cabeca;
    while (temp != NULL) {
        printf("%d ", temp->valor);
        temp = temp->proximo;
    }
    printf("\n");
}

//Função que imprime o menu
void menu(){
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
int main() {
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

    if (escolha == 1) {
        if (inserirAntesDaPosicao(&lista, valor, posicao)) {
            printf("Valor inserido antes da posição %d com sucesso.\n", posicao);
        } else {
            printf("Não foi possível inserir antes da posição %d.\n", posicao);
        }
    } else if (escolha == 2) {
        if (posicao >= 1) {
            Numero* temp = lista.cabeca;
            int posicaoAtual = 1;

            while (temp != NULL && posicaoAtual < posicao) {
                temp = temp->proximo;
                posicaoAtual++;
            }

            if (temp != NULL) {
                Numero* novoNumero = criarNumero(valor);
                novoNumero->proximo = temp->proximo;
                temp->proximo = novoNumero;
                printf("Valor inserido depois da posição %d com sucesso.\n", posicao);
            } else {
                printf("Não foi possível inserir depois da posicão %d.\n", posicao);
            }
        } else {
            printf("Posição inválida para inserção.\n");
        }
    } else {
        printf("Opção inválida.\n");
    }

    // Imprimindo a lista
    printf("Lista atual: ");
    imprimirLista(&lista);

    // Calculando o comprimento da lista
    Numero* ultimo = lista.cabeca;
    while (ultimo->proximo != NULL) {
        ultimo = ultimo->proximo;
    }

    int comprimento = comprimentoLista(&lista, ultimo);
    printf("Comprimento efetivo da lista: %d\n", comprimento);

    return 0;
}

