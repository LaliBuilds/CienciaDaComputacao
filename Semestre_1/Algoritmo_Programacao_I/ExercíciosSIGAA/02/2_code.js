function raizSegundoGrau() {
    // Entrada de Dados
    let a = parseFloat(prompt("Digite o coeficiente 'a' da equação: "));
    let b = parseFloat(prompt("Digite o coeficiente 'b' da equação: "));
    let c = parseFloat(prompt("Digite o coeficiente 'c' da equação: "));

    // Processamento Inicial
    let discriminante = b * b - 4 * a * c;

    // Processamento das raizes
    if (discriminante > 0) {
        let raiz1 = (-b + Math.sqrt(discriminante)) / (2 * a);
        let raiz2 = (-b - Math.sqrt(discriminante)) / (2 * a);
        console.log("As raízes da equação são: ", raiz1, " e ", raiz2);
    } else if (discriminante === 0) {
        let raiz1 = -b / (2 * a);
        console.log("A equação possui uma raiz real dupla. A raiz é: ", raiz1);
    } else {
        console.log("A equação não possui raízes reais.");
    }
}

raizSegundoGrau();

