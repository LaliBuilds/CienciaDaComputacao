/* Implemente a função trocaValores(). Os dados manipulados pela função 
solicitada são do tipo estruturado definidos pelo programador.
Dados contidos no tipo estruturado:
    - Matricula
    - Nome
    - Salario
    - Data de nascimento (a data é outro tipo estruturado a ser criado)

    Deve possibilitar a troca de todos os dados de todas as variáveis.
    */

#include <stdio.h>


typedef struct dataNascimento {
    int dia;
    int mes;
    int ano;
} tDataNascimento;

typedef struct pessoal {
    int matricula;
    char nome[50];
    float salario;
    tDataNascimento dataNasc;
} tPessoal;

void trocaValores(tPessoal *a, tPessoal *b)
{
    tPessoal aux;
    aux = *a;
    *a = *b;
    *b = aux;

}

// função main onde é possivel trocar os valores de todaas as variaveis
int main() {
    tPessoal pessoa1, pessoa2;
    pessoa1.matricula = 123;
    pessoa1.salario = 1000.00;
    pessoa1.dataNasc.dia = 1;
    pessoa1.dataNasc.mes = 1;
    pessoa1.dataNasc.ano = 2000;

    pessoa2.matricula = 456;
    pessoa2.salario = 2000.00;
    pessoa2.dataNasc.dia = 2;
    pessoa2.dataNasc.mes = 2;
    pessoa2.dataNasc.ano = 2000;

    trocaValores(&pessoa1, &pessoa2);
    printf("Matricula: %d\nSalario: %.2f\nData de Nascimento: %d/%d/%d\n", pessoa1.matricula, pessoa1.salario, pessoa1.dataNasc.dia, pessoa1.dataNasc.mes, pessoa1.dataNasc.ano);
    printf("Matricula: %d\nSalario: %.2f\nData de Nascimento: %d/%d/%d\n", pessoa2.matricula, pessoa2.salario, pessoa2.dataNasc.dia, pessoa2.dataNasc.mes, pessoa2.dataNasc.ano);
    return 0;
}
