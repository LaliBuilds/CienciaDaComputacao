#include <stdio.h>
typedef struct date {
    int day;
    int month;
    int year;
} Date;

int main() {
    Tdate dtms, hoje;
    int idade;
    printf("Digite a data de nascimento (dd/mm/aaaa): ");
    scanf("%d/%d/%d", &dtms.day, &dtms.month, &dtms.year);

    hoje.day = 13;
    hoje.month = 8;
    hoje.year = 2024;

    idade = hoje.year - dtms.year;
    printf("Você tem %d anos.\n", idade);

    return 0;
}