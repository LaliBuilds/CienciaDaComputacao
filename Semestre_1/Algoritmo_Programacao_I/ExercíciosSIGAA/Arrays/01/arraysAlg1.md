# ALG: VetorCircularAnti
    REAL valores[4] = {0, 0, 0, 0}
    INTEIRO i = 0
    CHAR saida = 'n'
    FAÇA
        ESCREVER("Valor para a posição ", i, ": ")
        LER(valores[i])
        i = i - 1
        SE i < 0 ENTÃO
            i = 3
        FIMSE
        ESCREVER("Sair (s/n)? ")
        LER (saida)
    ENQUANTO saida = 's'
    ESCREVER ("Valores na fila circular no sentido anti-horário: ")
    PARA j DE 0 ATÉ 3 FAÇA
        ESCREVER(valores[j], " ")
    FIMPARA
FIM
