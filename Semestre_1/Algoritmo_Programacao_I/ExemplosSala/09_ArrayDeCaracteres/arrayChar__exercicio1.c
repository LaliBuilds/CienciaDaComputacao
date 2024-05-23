#include <stdio.h>

int main()
{
    char msg[] = "Boa noite! Vamos estudar cadeia de caractres?";
    int cont;
    printf("N° caracteres: %ld\n\n", sizeof(msg));
    for (cont = 0; msg[cont] != '\0'; cont++) {
        if (msg[cont] == ' ')
        {
            printf("\n");
            cont++;
        }
    printf("%c", msg[cont]);
    }

    return 0;
}