function main() {
    let valores = [0, 0, 0, 0];
    let dado;
    let i = 0;
    do {
        dado = parseFloat(prompt("Digite um valor: "));
        if (dado != 0) {
            valores[i] = dado;
            i++;
            i = i % 4;
        }
    } while (dado != 0);
    for (let j = 0; j < 4; j++) {
        console.log(valores[j].toFixed(2) + "  ");
    }
}

main();