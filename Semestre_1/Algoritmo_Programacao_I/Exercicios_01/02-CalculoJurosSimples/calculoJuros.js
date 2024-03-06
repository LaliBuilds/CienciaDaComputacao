//Define o calculo dos juros simples acumulados
function calcInterest(amount, interestRate, period) {
    //Converte porcentagem em decimal:
    interestRate = interestRate / 100;

    //Calcula o montante:    
    var flux = amount * (1 + interestRate * period);

    //Calcula interest acumulado:
    var interest = flux - amount;

    //Retorna interest acumulados:
    return interest;
}

// Função principal
function main() {
    // Título
    console.log("Calcule os juros simples acumulados da sua aplicação");

    // Entrada de Dados
    let amount = parseFloat(prompt("Valor inicial da aplicação (R$): "));
    let interestRate = parseFloat(prompt("Porcentagem de juros: "));
    let period = parseFloat(prompt("Tempo de juros (em meses): "))

    // Processamento
    let interest = calcInterest(amount, interestRate, period);

    // Saída
    console.log(`Os juros simples acumulados são R$ ${interest.toFixed(2)}.`);
}

// Chamando a função Principal
main();

