ALG MDEIA
    REAL notas[4]
    INTEIRO I
    REAL soma = 0.0
    PARA i=0 até 2 FAÇA
        ESCREVER ("nota", i+1)
        LER (notas[i])
        soma = soma + notas[i]
    FIM PARA
    notas[3] = soma / i
    ESCREVER ("A MÉDIA É: ", notas[3])
FIM