//Função para calcular a quantidade de vezes
function calcQuantity(percentual) {
    return calcQuantity = 1 + (percentual / 100);
}

// Função principal 
function main() {
    //Título
    console.log("Calcule quantas vezes um valor pode aumentar ou diminuir quando aplicado um percentual de correção");

    //Entrada de Dados
    let percentual = parseFloat(prompt("Digite o percentual de correção: "));

    //Processamento
    let quantity = calcQuantity(percentual);

    //Saída de Dados
    console.log(`O valor pode aumentar ou diminuir ${quantity} vezes.`)
}

// Chamando a função Main
main();