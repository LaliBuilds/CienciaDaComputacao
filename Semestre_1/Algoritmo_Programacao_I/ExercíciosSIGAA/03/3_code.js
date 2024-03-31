function analiseValores() {
    // Variáveis
    let valores = [];
    let contador = 0;
    let soma = 0;
    let maiorValor = -Infinity;
    let menorValor = Infinity;

    // Receber os valores até que tenhamos pelo menos 10 valores válidos
    while (contador < 10) {
        //Entrada de dados
        let valor = parseInt(prompt("Digite um valor:"));
        //Processamento do valor
        // Verifica se o valor é válido: positivo e maior que 200
        if (valor > 200 && !isNaN(valor)) {
            valores.push(valor);
            soma += valor;
            // Verifica e atualiza o maior valor encontrado
            if (valor > maiorValor) {
                maiorValor = valor;
            }
            // Verifica e atualiza o menor valor encontrado
            if (valor < menorValor) {
                menorValor = valor;
            }
            contador++;
        }
    }
    //Processamento da média
    let media = soma / 10;
    // Saída de dados
    console.log("\nResultado\n")
    console.log("Média dos 10 valores:", media);
    console.log("Soma dos 10 valores:", soma);
    console.log("Maior valor:", maiorValor);
    console.log("Menor valor:", menorValor);
}
// Chamando a função principal
analiseValores();