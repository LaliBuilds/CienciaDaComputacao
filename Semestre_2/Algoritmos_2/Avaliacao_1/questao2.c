/* Construa uma função resistenciaEq() para calcular a associação entre resistores equivalente, em um circuito
eletrônico de resistências organizadas de forma mista. Demonstre também como a função pode ser utilizada
no programa principal.
    - Associacao paralela: Req = 1 / (1/res1 + 1/res2 + 1/res3 + ... + 1/Rn)
    - Associacao série: Req = res1 + res2 + res3 + ... + Rn

    São 4 resistores; o usuário deve informar os valores de cada um deles.
    Recebe dados de 4 resistores inseridos pelo usuário;
    Calcula a resistência equivalente;
    Mostra o resultado na tela;
    Criar a opção para escolher entre o calculo paralelo ou série;

    não usar tipos estruturados
 */

#include <stdio.h>

void resistenciaEq(float res1, float res2, float res3, float res4);

int main()
{
    float res1, res2, res3, res4;
    printf("Digite o valor do resistor 1: ");
    scanf("%f", &res1);
    printf("Digite o valor do resistor 2: ");
    scanf("%f", &res2);
    printf("Digite o valor do resistor 3: ");
    scanf("%f", &res3);
    printf("Digite o valor do resistor 4: ");
    scanf("%f", &res4);

    resistenciaEq(res1, res2, res3, res4);
    return 0;
}

void resistenciaEq(float res1, float res2, float res3, float res4)
{
    float reqParalelo, reqSerie;
    reqParalelo = 1 / (1 / res1 + 1 / res2 + 1 / res3 + 1 / res4);
    reqSerie = res1 + res2 + res3 + res4;
    int opcao;
    printf("Escolha o tipo de associação: \n1 - Paralelo,\n2 - Série\n");
    scanf("%d", &opcao);

    if (opcao == 1) {
        printf("A resistência equivalente em paralelo é: %.2f\n", reqParalelo);
    } else if (opcao == 2) {
        printf("A resistência equivalente em série é: %.2f\n", reqSerie);
    } else {
        printf("Opção inválida.\n");
    }
}

