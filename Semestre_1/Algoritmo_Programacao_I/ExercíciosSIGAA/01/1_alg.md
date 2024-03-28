# ALG: AreaGeometria

## INÍCIO

    REAL baseMaior, baseMenor, diagMaior, diagMenor, base, altura, areaTrap, areaLos, areaRet

    
    ESCREVER ("1. Calcule a área do Trapézio")
        ESCREVER ("Digite o valor da base maior: ")
        LER (baseMaior)
        ESCREVER ("Digite o valor da base menor: ")
        LER (baseMenor)
        ESCREVER ("Digite o valor da altura: ")
        LER (altura)
        areaTrap = ((baseMaior + baseMenor) * altura) / 2
        ESCREVER ("A área do trapézio é: ", areaTrap)

    ESCREVER ("2. Calcule a área do Losango")
        ESCREVER ("Digite o valor da diagonal maior: ")
        LER (diagMaior)
        ESCREVER ("Digite o valor da diagonal menor: ")
        LER (diagMenor)
        areaLos = (diagMaior * diagMenor) / 2
        ESCREVER ("A área do losango é: ", areaLos)

    ESCREVER ("3. Calcule a área do Retângulo")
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