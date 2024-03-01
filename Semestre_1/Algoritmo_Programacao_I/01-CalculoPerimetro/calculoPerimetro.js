// Função para estabelecer as medidas de comprimento e largura
function calcPerimeter(length, width) {
    return 2 * (length + width);
}

// Função para calcular o perímetro
function main() {
    //Entrada de dados
    let length = parseFloat(prompt("Comprimento: "));
    let width = parseFloat(prompt("Largura: "));

    //Processamento
    let perimeter = calcPerimeter(length, width);

    //Saída
    console.log(`O perímetro é ${perimeter.toFixed(2)} metros.`)
}

//Chamando a função principal
main();
