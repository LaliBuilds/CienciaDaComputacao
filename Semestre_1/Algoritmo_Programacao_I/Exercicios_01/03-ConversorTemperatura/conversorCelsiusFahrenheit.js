// Função para converter celsius em fahrenheit
function celsiusToFahrenheit(celsius) {
    return (celsius * 9 / 5) + 32;
}

// Função para converter fahrenheit em celsius
function fahrenheitToCelsius(fahrenheit) {
    return (fahrenheit - 32) * 5 / 9;
}

function main() {
    // Titulo
    console.log("Conversor Celsius-Fahrenteit");

    // Entrada de dados
    let choice = prompt("Escolha a conversão:\n1. Celsius para Fahrenheit\n2. Fahrenheit para Celsius\n");
    let temperature = parseFloat(prompt("Digite a temperatura: "));

    // Processamento
    if (choice === "1") {
        console.log(`${temperature.toFixed(2)} graus Celsius equivalem a ${celsiusToFahrenheit(temperature).toFixed(2)} graus Fahrenheit.`);
    } else if (choice === "2") {
        console.log(`${temperature.toFixed(2)} graus Fahrenheit equivalem a ${fahrenheitToCelsius(temperature).toFixed(2)} graus Celsius.`);
    } else {
        console.log("Escolha inválida.");
    }
}

// Chamando a função principal
main();
