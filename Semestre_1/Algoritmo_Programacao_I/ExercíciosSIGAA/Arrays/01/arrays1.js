function main() {
    let valores = [0, 0, 0, 0];
    let i = 0;
    let saida = 'n';

    do {
        let valores = parseFloat(prompt("Digite um valor para a posição " + i + ": "));
        valores[i] = valor;
        i--;
        if (i < 0) {
            i = 3;
        }
        saida = prompt("Deseja sair (s/n)? ", saida);
    } while (saida != 's')
    console.log("Valores na fila circular anti-horário: ");
    for (i = 0; i < 4; i++) {
        console.log(valores[i].toFixed(2));
    }
}
main();