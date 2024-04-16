function calcLoan() {
    let vCasa = parseFloat(prompt("Digite o valor da casa: "));
    let salario = parseFloat(prompt("Digite o valor do salario: "));
    let prazo = parseFloat(prompt("Digite a quantidade de anos: "));

monthlyLoan = vCasa / prazo;

if (monthlyLoan > salario * 0.3) {
    console.log("Empréstimo negado!");
} else {
    console.log("Empréstimo aprovado!");
}
};

calcLoan();