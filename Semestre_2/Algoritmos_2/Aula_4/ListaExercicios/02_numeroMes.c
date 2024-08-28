#include <stdio.h>

typedef struct date
{
    int num;
} Tdate;

Tdate mes(Tdate);

int main()
{
    Tdate d;
    printf("Digite um número de 1 a 12: ");
    scanf("%d", &d.num);
    d = mes(d);
    return 0;
}

Tdate mes(Tdate d)
{
    switch (d.num)
    {
    case 1:
        printf("Janeiro\n");
        break;
    case 2:
        printf("Janeiro\n");
        break;
    case 3:
        printf("Março\n");
        break;
    case 4:
        printf("Abril\n");
        break;
    case 5:
        printf("Maio\n");
        break;
    case 6:
        printf("Junho\n");
        break;
    case 7:
        printf("Julho\n");
        break;
    case 8:
        printf("Agosto\n");
        break;
    case 9:
        printf("Setembro\n");
        break;
    case 10:
        printf("Outubro\n");
        break;
    case 11:
        printf("Novembro\n");
        break;
    case 12:
        printf("Dezembro\n");
        break;
    default:
        printf("Número inválido.\n");
        break;
    }
}
