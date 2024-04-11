function calcImc() {
    let peso = parseFloat(prompt("Digite seu peso: "));
    let altura = parseFloat(prompt("Digite sua altura: "));

    let imc = peso / Math.pow(altura, 2);

    console.log("Seu IMC é: ", imc.toFixed(2));

    if (imc <= 18.5) {
        console.log("Abaixo do peso.");
    }
    if (imc > 18.5 && imc <= 25) {
        console.log("Peso ideal.");
    }
    if (imc > 30 && imc <= 40) {
        console.log("Obesidade.");
    }
    if (imc > 40) {
        console.log("Obesidade móbida.");
    }

}
calcImc();