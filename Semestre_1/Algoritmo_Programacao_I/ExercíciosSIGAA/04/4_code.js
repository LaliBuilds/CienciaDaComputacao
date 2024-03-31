// Função principal
function progressaoAritmetica() {
    // Entrada de dados
    let primeiroTermo = parseInt(prompt("Digite o valor do primeiro termo: "));
    let diferencaComum = parseInt(prompt("Digite a diferença comum: "));
    let numeroTermos = parseInt(prompt("Defina o número de termos: "));
    // Valores iniciais
    let termoAtual = primeiroTermo;
    let contador = 1;
    // Saída de dados
    console.log("Os valores da progressão aritmética são:");
    while (contador <= numeroTermos) {
        console.log(termoAtual);
        termoAtual += diferencaComum;
        contador++;
    }
}
// Chamando a função principal
progressaoAritmetica();