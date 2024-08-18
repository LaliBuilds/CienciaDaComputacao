#include <stdio.h>
#include <stdlib.h>

// Estrutura de dados (dados pessoais)
typedef struct personal_data
{
    char name[60];
    int age;
    char cpf[12];
} T_personal;

// Estrutura de dados (arquivo)
typedef struct professional_data
{
    char job[60];
    char company[60];
    char address[60];
} T_professional;

//Estrutura de dados (preferences)
typedef struct preferences
{
    char food[20];
    char drink[20];
    char music[20];
}T_preferences;

// Estrutura de arquivos
typedef struct record
{
    T_personal personal;
    T_professional professional;
    T_preferences preferences;
} T_record;

//T_record profile;

T_record profile[50];

/* acessar dados pessoais
    profile.personal.name
    profile.preferences.color
    profile.professional.job */

// Função principal
int main() {
    T_record profile[50];
    int cmenu, i = 0;
    // Menu
    do {
        printf("1 - Cadastrar\n2 - Alterar\n3 - Buscar\n4 - Apagar\n5 - Recuperar\n6 - Listar\n7 - Encerrar\n");
        printf("-->");
        scanf("%d", &cmenu);
        switch(cmenu) {
            case 1:
            system("clear"); // Limpa a tela - no windows é system("cls")
            printf("Nome: ");
            scanf(" %[^\n]s", &profile[i].personal.name);
            printf("Idade: ");
            scanf("%d", &profile[i].personal.age);
            printf("CPF: ");
            scanf(" %[^\n]s", &profile[i].personal.cpf);
            printf("Profissão: ");
            scanf(" %[^\n]s", &profile[i].professional.job);
            printf("Empresa: ");
            scanf(" %[^\n]s", &profile[i].professional.company);
            printf("Endereço: ");
            scanf(" %[^\n]s", &profile[i].professional.address);
            printf("Comida favorita: ");
            scanf(" %[^\n]s", &profile[i].preferences.food);
            printf("Bebida favorita: ");
            scanf(" %[^\n]s", &profile[i].preferences.drink);
            printf("Música favorita: ");
            scanf(" %[^\n]s", &profile[i].preferences.music);
            i++;
            if(cmenu) {
                profile[i].personal.age++;
                profile[i].personal.cpf[0] = '0';
                profile[i].professional.job[0] = '0';
                profile[i].professional.company[0] = '0';
                profile[i].professional.address[0] = '0';
                profile[i].preferences.food[0] = '0';
                profile[i].preferences.drink[0] = '0';
                profile[i].preferences.music[0] = '0';
            }
            break;
            case 6:
            system("clear");
            for(i = 0; i < 50; i++) {
                printf("Nome: %s\n", profile[i].personal.name);
                printf("Idade: %d\n", profile[i].personal.age);
                printf("CPF: %s\n", profile[i].personal.cpf);
                printf("Profissão: %s\n", profile[i].professional.job);
                printf("Empresa: %s\n", profile[i].professional.company);
                printf("Endereço: %s\n", profile[i].professional.address);
                printf("Comida favorita: %s\n", profile[i].preferences.food);
                printf("Bebida favorita: %s\n", profile[i].preferences.drink);
                printf("Música favorita: %s\n", profile[i].preferences.music);
                getchar();
            }
            break;

        }
    } while(cmenu != 7);
    return 0;
}