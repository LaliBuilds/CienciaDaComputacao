#include <stdio.h>

int main() {
    // Variáveis
    // int valores[10];
    // int contador = 0;
    // int soma = 0;
    // int maiorValor = INT_MIN;
    // int menorValor = INT_MAX;
    float valor, menorValor = 201, maiorValor = 0, mediaValores, somaValores = 0;

    // Receber os valores até que tenhamos pelo menos 10 valores válidos
    while (contador < 10) {
        //Entrada de dados
        int valor;
        printf("Digite um valor: ");
        scanf("%f", &valor);
        
        //Processamento do valor
        // Verifica se o valor é válido: positivo e maior que 200
        if (valor > 200) {
            soma += valor;
            // Verifica e atualiza o menor valor encontrado
            if (menorValor >= valor) {
                menorValor = valor;
            }
            // Verifica e atualiza o maior valor encontrado
            if (maiorValor <= valor) {
                maiorValor = valor;
            }
            contador++;
        }
    }
    //Processamento da média
    mediaValores = somaValores / 10;
    // Saída de dados
    printf("\nResultado\n\n");
    printf("Média dos 10 valores: %.2f\n", mediaValores);
    printf("Soma dos 10 valores: %.2f\n", somaValores);
    printf("Maior valor: %.2f\n", maiorValor);
    printf("Menor valor: %.2f\n", menorValor);
}