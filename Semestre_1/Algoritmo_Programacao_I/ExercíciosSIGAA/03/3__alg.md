# ALG: AnaliseValores
## INÍCIO
    INTEIRO valores[1...10], contador, soma, media, maiorValor, menorValor, valor
    contador = 0
    soma = 0
    maiorValor = infinito
    menorValor = infinito

    ENQUANTO (contador < 10) FAÇA
        ESCREVER ("Digite um valor: ")
        LER (valor)

        SE (valor for numérico) ENTÃO
            SE (valor > 200) ENTÃO
            valores(contador+1) = valor
            soma = soma + valor

            SE (valor > maiorValor) ENTÃO
                maiorValor = valor
            FIM SE

            SE (valor < menorValor) ENTÃO
                menorValor = valor
            FIM SE
            contador = contador + 1
    FIM ENQUANTO

    media = soma / 10   

    ESCREVER ("Média dos 10 valores: ", media)
    ESCREVER ("Soma dos 10 valores: ", soma)
    ESCREVER ("Maior valor: ", maiorValor)
    ESCREVER ("Menor valor: ", menorValor)
## FIM


//Algoritmo Professor

# ALG: DezValor
## INÍCIO
    REAL valor, menorValor, menorValor, mediaValores, somaValores = 0
    INTEIRO contador = 0
    ENQUANTO (contador < 10)
        LER (valor)
        SE (valor > 200)
            somaValores = somaValor + valor
            SE (menorValor >= valor)
            menorValor = valor
            FIM SE
            SE (maiorValor <= valor)
            maiorValor = valor
            FIM SE
        contador = contador + 1
        FIM SE
    FIM ENQUANTO
    mediaValores = somaValores / 10
    ESCREVER (mediaValores)
    ESCREVER (maiorValor)
    ESCREVER (menorValor)
    ESCREVER (somaValores)
## FIM