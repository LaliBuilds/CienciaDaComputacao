# ALG: DADOS_IDADE
## INÍCIO
    INTEIRO idade, numIdades=0, numIdades21=0, somaIdades=0
    REAL mediaIdades
    CARACTER resposta='s'
    FAÇA
        LER (idade)
        numIdades = numIdades + 1
        somaIdades = somaIdades + idade
        SE (idade >= 21)
            numIdades21 = numIdades21 + 1
        FIM
        LER (resposta)
    ENQUANTO (resposta == 's' || resposta == 'S')
    mediaIdades = somaIdades / numIdades
    ESCREVER (somaIdades)
    ECREVER (mediaIdades)
    ESCREVER (numIdades21)
## FIM