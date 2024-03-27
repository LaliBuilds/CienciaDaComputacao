# ALG: AreaGeometria

## INÍCIO

    REAL baseMaior, baseMenor, diagMaior, diagMenor, base, altura, areaTrap, areaLos, areaTret

    
    ESCREVER ("1. Trapézio")
        ESCREVER ("Digite o valor da base maior: ")
        LER (baseMaior)
        ESCREVER ("Digite o valor da base menor: ")
        LER (baseMenor)
        ESCREVER ("Digite o valor da altura: ")
        LER (altura)
        areaTrap = ((baseMaior + baseMenor) * altura) / 2
        ESCREVER ("A área do trapézio é: ", areaTrap)

    ESCREVER ("2. Losango")
        ESCREVER ("Digite o valor da diagonal maior: ")
        LER (diagMaior)
        ESCREVER ("Digite o valor da diagonal menor: ")
        LER (diagMenor)
        areaLos = (diagMaior * diagMenor) / 2
        ESCREVER ("A área do losango é: ", areaLos)

    ESCREVER ("3. Retângulo")
        ESCREVER ("Digite o valor da base: ")
        LER (base)
        ESCREVER ("Digite o valor da altura: ")
        LER (altura)
        areaRet = base * altura
        ESCREVER ("A área do retângulo é: ", areaRet)

    SE (areaTrap > areaLos E areaTrap > areaRet) ENTAO
        ESCREVER ("A área do trapézio é a maior.")
    SENÃO SE (areaLos > areaRet) ENTAO
        ESCREVER ("A área do losango é a maior.")
    SENÃO
        ESCREVER ("A área do retângulo é a maior.")

## FIM







# ALG: AreaGeometria

## INÍCIO

    REAL baseMaior, baseMenor, diagMaior, diagMenor, base, altura, area
    INTEIRO opcao, areaTrap, areaLos, areaRet

    ESCREVER ("Escolha qual figura geométrica plana deseja calcular a área:")
    ESCREVER ("1. Trapézio")
    ESCREVER ("2. Losango")
    ESCREVER ("3. Retângulo")
    LER (opcao)

    ESCOLHA (opcao)
        Caso 1:
            ESCREVER ("Digite o valor da base maior: ")
            LER (baseMaior)
            ESCREVER ("Digite o valor da base menor: ")
            LER (baseMenor)
            ESCREVER ("Digite o valor da altura: ")
            LER (altura)
            areaTrap = ((baseMaior + baseMenor) * altura) / 2
            ESCREVER ("A área do trapézio é: ", areaTrap)
        Caso 2:
            ESCREVER ("Digite o valor da diagonal maior: ")
            LER (diagMaior)
            ESCREVER ("Digite o valor da diagonal menor: ")
            LER (diagMenor)
            areaLos = (diagMaior * diagMenor) / 2
            ESCREVER ("A área do losango é: ", areaLos)
        Caso 3:
            ESCREVER ("Digite o valor da base: ")
            LER (base)
            ESCREVER ("Digite o valor da altura: ")
            LER (altura)
            areaRet = base * altura
            ESCREVER ("A área do retângulo é: ", areaRet)
        CASO CONTRÁRIO:
            ESCREVER ("Opção inválida.")

    SE (areaTrap > areaLos E areaTrap > areaRet) ENTAO
        ESCREVER ("A área do trapézio é a maior.")
    SENÃO SE (areaLos > areaRet) ENTAO
        ESCREVER ("A área do losango é a maior.")
    SENÃO
        ESCREVER ("A área do retângulo é a maior.")

## FIM