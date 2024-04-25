ALG: Resistencia_Equivalente
Início
    INTEIRO qtdResistores, tipoAssoc
    REAL resistor, resEquivalente, somaResistores=0, contador=1
    ESCREVER ("Digite a quantidade de Resistores: ")
    LER (qtdResistores)

    ENQUANTO (contador <= qtdResistores) FAÇA
        ESCREVER ("Digite o valor do resistor ", contador, ": ")
        LER (resistor)
        somaResistores = somaResistores + resistor
        contador = contador + 1
    FIM ENQUANTO

    ESCREVER ("Calcule a Associação de Resistores, digite 1 para Paralelo, 2 para Série: ")
    LER (tipoAssoc)
    ESCOLHER tipoAssoc
        CASO 1:
            resEquivalente = 1 / somaResistores 
        CASO 2:
            resEquivalente = somaResistores
        CASO CONTRÁRIO:
            ESCREVER ("Tipo de Associação inválido.")
            PARAR
    FIM ESCOLHER
    ESCREVER ("A Resistência equivalente do Circuito é: ", resEquivalente, " Ohms.")
FIM
