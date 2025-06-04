/* ==========================================================================================
Trabalho de Estrutura de Dados 1 - Pilha
- Discentes: Larissa Camargo M. Silva e Gleice Kellen Delfino de Andrade
- Descrição: Implementação de uma calculadora HP (Hewlett-Packard) utilizando pilha.
========================================================================================== */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

// Cores
#define RED "\033[1;31m"
#define GREEN "\033[1;32m"
#define CYAN "\033[1;36m"
#define YELLOW "\033[1;33m"
#define RESET "\033[0m"

/*
🔢 Notações aritméticas:

– Infixa   = operador entre os operandos     ➜ (1 - 2) * (4 + 5)
– Pós-fixa = operador após os operandos      ➜ 1 2 - 4 5 + *
– Pré-fixa = operador antes dos operandos    ➜ * - 1 2 + 4 5

🧠 Neste programa, é implementada a avaliação da expressão pós-fixa,
como nas calculadoras HP (Hewlett-Packard), utilizando uma estrutura de pilha.
*/

typedef struct
{
    double itens[MAX];
    int topo;
} Pilha;

void FPVazia(Pilha *p)
{
    p->topo = -1;
}

void Empilha(Pilha *p, double x)
{
    if (p->topo == MAX - 1)
    {
        printf(RED "Erro: pilha cheia!\n" RESET);
        exit(1);
    }
    p->topo++;
    p->itens[p->topo] = x;
}

double Desempilha(Pilha *p)
{
    if (p->topo == -1)
    {
        printf(RED "Erro: pilha vazia (stack underflow)!\n" RESET);
        exit(1);
    }
    double x = p->itens[p->topo];
    p->topo--;
    return x;
}

int EhOperador(char c)
{
    return c == '+' || c == '-' || c == '*' || c == '/';
}

void CalculadoraHP(char *expr)
{
    Pilha p;
    FPVazia(&p);

    char token[32];
    int i = 0, j = 0;

    while (expr[i] != '\0')
    {
        // Ignora espaços
        if (isspace(expr[i]))
        {
            i++;
            continue;
        }

        // Número (positivo, negativo ou decimal)
        if (isdigit(expr[i]) || (expr[i] == '-' && isdigit(expr[i + 1])))
        {
            j = 0;
            token[j++] = expr[i++];
            while (isdigit(expr[i]) || expr[i] == '.')
            {
                token[j++] = expr[i++];
            }
            token[j] = '\0';
            Empilha(&p, atof(token));
        }
        // Operador
        else if (EhOperador(expr[i]))
        {
            double b = Desempilha(&p);
            double a = Desempilha(&p);
            double res;

            switch (expr[i])
            {
            case '+':
                res = a + b;
                break;
            case '-':
                res = a - b;
                break;
            case '*':
                res = a * b;
                break;
            case '/':
                if (b == 0)
                {
                    printf(RED "Erro: divisão por zero!\n" RESET);
                    return;
                }
                res = a / b;
                break;
            }
            Empilha(&p, res);
            i++;
        }
        else
        {
            printf(RED "Erro: token inválido '%c'\n" RESET, expr[i]);
            return;
        }
    }

    if (p.topo == 0)
    {
        printf(GREEN "\nResultado: %.2lf\n" RESET, p.itens[p.topo]);
    }
    else
    {
        printf(RED "\nErro: expressão incompleta ou inválida\n" RESET);
    }
}

int main()
{
    char expr[256];

    printf(CYAN "\n=== CALCULADORA HP  ===\n" RESET);

    printf(YELLOW "\nExemplo para a expressão: (1 - 2) * (4 + 5)\n" RESET);
    printf("- Infixa:    (1 - 2) * (4 + 5)\n");
    printf("- Pós-fixa:  1 2 - 4 5 + *   <- utilizada pela calculadora HP\n");
    printf("- Pré-fixa:  * - 1 2 + 4 5\n");

    printf(YELLOW "\nDigite a expressão pos-fixa (ex: 1 2 - 4 5 + * ou 12-2*50):\n> " RESET);
    fgets(expr, sizeof(expr), stdin);
    expr[strcspn(expr, "\n")] = '\0'; 

    CalculadoraHP(expr);
    return 0;
}
