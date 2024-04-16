//Escreva um programa para aprovar ou não o empréstimo bancário para a compra de uma
casa. O programa vai perguntar o valor da casa, o salário do comprador e em quantos anos ele vai pagar. Calcule o valor da prestação mensal, sabendo que ela não pode exceder 30% do salário ou então o empréstimo será negado.

# Alg: Emprestimo
    INTEIRO vCasa, salario, prazo, prestMensal

    ESCREVER ("Digite o valor da casa: ")
    LER (vCasa)
    ESCREVER ("Digite o valor do salário: ")
    LER (salario)
    ESCREVER ("Digite a quantidade de anos: ")
    LER (prazo)

    prestMensal = vCasa / prazo

    SE (prest < 0.3 * salario) ENTÃO
        ESCREVE ("Emprestimo negado.")
    SENÃO 
        ESCREVE ("Emprestimo aprovado.")
    FIM SE
# FIM