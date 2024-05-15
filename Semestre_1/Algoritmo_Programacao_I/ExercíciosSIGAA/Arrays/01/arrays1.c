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
