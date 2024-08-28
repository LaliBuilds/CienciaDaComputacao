#include <stdio.h>

typedef struct conceitoMedia{
    float media;
} TconceitoMedia;

TconceitoMedia conceito(TconceitoMedia);

int main() {
    TconceitoMedia c;
    printf("Digite a média do aluno: ");
    scanf("%f", &c.media);
    c = conceito(c);
    return 0;
}

TconceitoMedia conceito(TconceitoMedia conceito) {
    if (conceito.media >= 9 && conceito.media <= 10)
    {
        printf("Conceito A\n");
    }
    else if (conceito.media >= 7 && conceito.media < 8.9)
    {
        printf("Conceito B\n");
    }
    else if (conceito.media >= 5 && conceito.media < 6.9)
    {
        printf("Conceito C\n");
    }
    else if (conceito.media >= 0 && conceito.media < 4.9)
    {
        printf("Conceito D\n");
    }
    else
    {
        printf("Conceito E\n");
    }
    return conceito;
}