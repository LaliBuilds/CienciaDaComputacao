/*
Construa um programa para manipular a leitura e escrita de um array com 5 elementos reais.
Para realizar a manipulação do array, o programa deve calcular a média de 4 avaliações de um aluno, mantenha
os valores e a média calculada dentro do array, apresente na tela a média calculada.
*/

#include <stdio.h>

void mediaAvaliacoes(float *avaliacoes)
{
    float media = 0;
    for (int i = 0; i < 4; i++)
    {
        media += avaliacoes[i];
    }
    media /= 4;
    avaliacoes[4] = media;
}

int main()
{
    float avaliacoes[5];
    for (int i = 0; i < 4; i++)
    {
        printf("Digite a nota da avaliação %d: ", i + 1);
        scanf("%f", &avaliacoes[i]);
    }

    mediaAvaliacoes(avaliacoes);
    printf("A média das avaliações é: %.2f\n", avaliacoes[4]);
    return 0;
}