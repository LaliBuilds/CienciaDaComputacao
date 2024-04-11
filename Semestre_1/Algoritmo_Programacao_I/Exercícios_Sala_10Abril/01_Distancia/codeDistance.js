function distance() {
    // Entrada de dados
    let x1 = parseInt(prompt("Digite x1: "));
    let y1 = parseInt(prompt("Digite y1: "));
    let x2 = parseInt(prompt("Digite x2: "));
    let y2 = parseInt(prompt("Digite y2: "));

    let d = Math.sqrt((Math.pow((x2 - x1), 2)) + (Math.pow((y2 - y1), 2)));
    
    console.log("A distância entre os pontos é: ", d)
}

distance();