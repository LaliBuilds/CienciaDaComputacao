#include <stdio.h>

int main() {
    float valores[4] = {0, 0, 0, 0};  // Inicializa o array com zeros
    int i = 0;  // Índice inicial
    char saida = 'n';  // Variável de controle para sair do loop

    do {
        printf("Digite um valor para a posição %d: ", i);
        scanf("%f", &valores[i]);
        
        // Decrementa o índice para mover no sentido anti-horário
        i--;
        
        // Se i for negativo, volta para a última posição
        if (i < 0) {
            i = 3;
        }
        
        printf("Deseja sair (s/n)? ");
        scanf(" %c", &saida);
    } while (saida != 's');

    // Imprime os valores no array
    printf("Valores na fila circular anti-horário: ");
    for (i = 0; i < 4; i++) {
        printf("%.2f ", valores[i]);
    }

    return 0;
}


//CODIGO BERNDT:
#include <stdio.h>
int main() {
    float fila[5];
    float v;
    int i = 4; 
    int j;

    while (i >= 0)
    {
        printf("Digite um valor: ");
        scanf("%f", &v);
        if (v == 0)
            break; //break para condição, mas tem prosseguimento | exit sai do programa | return sai da função específica
            fila[i] = v;

        if (i == 0)
            i = 4;
            i--;
    }
    for (j = 4; j >= 0; j--)
        printf("%.2f ", fila[j]);
    return 0;
}