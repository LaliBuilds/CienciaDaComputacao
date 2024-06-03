function main() {
    let valores = new Array(10);
    let e = 0, d = 9, i = 0;
    let dado;
    for (i = 0; i < 10; i++) {
        dado = parseFloat(prompt("Valor " + (i + 1) + ": "));
        if (dado >= 0) {
            valores[d] = dado;
            d--;
        } else {
            valores[e] = dado;
            e++;
        }
    }
    for (i = 0; i < 10; i++) {
        console.log(valores[i].toFixed(2) + "  ");
    }
}

main(); 