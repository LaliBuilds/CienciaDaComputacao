function cartasBaralho() {
    do {
        let carta = parseInt(prompt("Digite o número da carta (1 a 52): "));
        if (carta < 1 || carta > 52) {
            console.log("Número de carta inválido.");
        } else {
            if (carta <= 13) {
                naipe = "Paus";
            } else if (carta <= 26) {
                naipe = "Copas";
            } else if (carta <= 39) {
                naipe = "Espadas";
            } else {
                naipe = "Ouro";
            }
            nomeCarta = carta % 13;
            if (carta % 13 === 1) {
                nomeCarta = "Ás";
            } else if (carta % 13 === 11) {
                nomeCarta = "Valete";
            } else if (carta % 13 === 12) {
                nomeCarta = "Dama";
            } else if (carta % 13 === 0 || carta % 13 === 13) {
                nomeCarta = "Rei";
            } else {
                nomeCarta = carta % 13;
            }           
            console.log(`A carta é ${nomeCarta} de ${naipe}.`)
        }
        continuar = prompt("Deseja continuar? (s/n): ");
    } while (continuar === "s" || continuar === "S");
}
cartasBaralho();