// Função Cálculo de Média
function calcMedia(n1, n2, n3, n4, n5, p1, p2, p3, p4, p5) {
    return (n1 * p1 + n2 * p2 + n3 * p3 + n4 * p4 + n5 * p5) / (p1 + p2 + p3 + p4 + p5);
}

// Função principal
function main() {
    // Título
    console.log("Calcule a média ponderada das 5 Avaliações");

    // Entrada de Dados
    let n1 = parseFloat(prompt("Digite a nota da Avaliação 1: "));
    let p1 = parseFloat(prompt("Digite o peso da Avaliação 1: "));
    let n2 = parseFloat(prompt("Digite a nota da Avaliação 2: "));
    let p2 = parseFloat(prompt("Digite o peso da Avaliação 2: "));
    let n3 = parseFloat(prompt("Digite a nota da Avaliação 3: "));
    let p3 = parseFloat(prompt("Digite o peso da Avaliação 3: "));
    let n4 = parseFloat(prompt("Digite a nota da Avaliação 4: "));
    let p4 = parseFloat(prompt("Digite o peso da Avaliação 4: "));
    let n5 = parseFloat(prompt("Digite a nota da Avaliação 5: "));
    let p5 = parseFloat(prompt("Digite o peso da Avaliação 5: "));

    // Processamento
    let media = calcMedia(n1, n2, n3, n4, n5, p1, p2, p3, p4, p5);

    // Saída de Dados
    console.log(`A média ponderada é ${media.toFixed(2)}.`);
}

// Chamando função principal
main();


//refazer como o exemplo do professor