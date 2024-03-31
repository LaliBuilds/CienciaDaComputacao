# ALG: ProgressaoAritmetica

## INÍCIO
    REAL primeiroTermo, diferencaComum, numeroTermos
    termoAtual = primeiroTermo
    contador = 1

    ESCREVER ("Digite o valor do primeiro termo: ")
    LER (primeiroTermo)
    ESCREVER ("Digite a diferença comum: ")
    LER (diferencaComum)
    ESCREVER ("Defina o número de termos: ")
    LER (numeroTermos)

    ESCREVER ("Os valores da progressão aritmética são: ")
    ENQUANTO (contador <= numeroTermos)
        ESCREVER (termoAtual)
        termoAtual = termoAtual + diferencaComum
        contador = contador + 1
    FIM ENQUANTO
## FIM