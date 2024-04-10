function classification() {
    let valor;
    let somaPares = 0;
    let somaImpares = 0;
    let somaPositivos = 0;
    let somaNegativos = 0;

    do {
        let valor = parseInt(prompt("Valor: "));
        if (valor > 0) {
            somaPositivos += valor;
        } else {
            somaNegativos += valor;
        }

        if (valor % 2 === 0) {
            somaPares += valor;
        } else {
            somaImpares += valor;
        }
    } while (valor != 0);
    
    console.log(`A soma dos pares é ${somaPares}.\n`);
    console.log(`A soma dos ímpares é ${somaImpares}.\n`);
    console.log(`A soma dos valores positivos é ${somaPositivos}.\n`);
    console.log(`A soma dos valores negativos é ${somaNegativos}.`);
}

classification();
