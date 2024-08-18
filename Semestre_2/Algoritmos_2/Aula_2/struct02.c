#include <stdio.h>
typedef struct date
{
    int day;
    int month;
    int year;
} Tdate;

int main()
{
    Tdate dtns, hoje;
    int idade;
    printf("Digite a data de nascimento (dd/mm/aaaa): ");
    scanf("%d/%d/%d", &dtns.day, &dtns.month, &dtns.year);

    hoje.day = 13;
    hoje.month = 8;
    hoje.year = 2024;

    if ((dtns.month > hoje.month) || (dtns.month == hoje.month && dtns.day > hoje.day))
    {
        idade = hoje.year - dtns.year;
    }
    else
    {
        idade = hoje.year - dtns.year;
    }

    printf("Você tem %d anos.\n", idade);

    return 0;
}