function calcResistenciaEquivalente() {
    let qtdResistores = parseInt(prompt("Digite a quantidade de Resistores: "));
    let somaResistores = 0;
    let contador = 1;

    while (contador <= qtdResistores) {
        let resistor = parseFloat(prompt("Digite o valor do resistor " + contador + ": "));
        somaResistores += resistor;
        contador++;
    }
    console.log("1 - Paralelo");
    console.log("2 - Série");

    let tipoAssoc = parseInt(prompt("Escolha o tipo de Associação dos Resistores (1 ou 2): "));

    switch (tipoAssoc) {
        case 1:
            let resEquivalente = 1 / somaResistores;
            console.log("A Resistência Equivalente do Circuito é " + resEquivalente.toFixed(2) + " Ohms.");
            break;
        case 2:
            console.log("A Resistência Equivalente do Circuito é " + somaResistores.toFixed(2) + " Ohms.");
            break;
        default:
            console.log("Tipo de Associação Inválido.");
            return;
    }
}

calcResistenciaEquivalente();
