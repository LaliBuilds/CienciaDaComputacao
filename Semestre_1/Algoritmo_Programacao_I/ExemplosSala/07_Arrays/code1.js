function main() {
    //declaração de variáveis
    let notas = [0, 0, 0, 0];
    let soma = 0;
    let i;
    //loop para ler notas
    for (i = 0; i < 3; i++) {
        let nota = prompt("Nota " + (i + 1) + ": ");
        notas[i] = parseFloat(nota);
        soma += notas[i];
    }
    //calcula a média
    notas[3] = soma / i;
    //exibe a média
    console.log("\nMédia = " + notas[3].toFixed(2));
}
//chamando a função principal
main();