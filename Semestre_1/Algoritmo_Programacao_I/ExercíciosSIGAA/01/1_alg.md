# ALG: AREA_GEOMETRIA
## INÍCIO
    REAL baseMaior, baseMenor, diagMaior, diagMenor, base, altura, area

    LER (baseMaior)
    LER (baseMenor)
    LER (diagMaior)
    LER (diagMenor)
    LER (base)
    LER (altura)
    LER (area)
    LER (opção)

    ESCREVE ("Escolha qual figura geométrica plana para calcular a área")
    ESCOLHA (opção)
        Caso 1:
            areaTrap = ((baseMaior + baseMenor) * altura) / 2
        Caso 2:
            areaLos = (diagMaior * diagMenor) / 2
        Caso 3: 
            areaRet = base * altura
    
    SE (areaTrap > areaLos & areaRet)
        ESCREVER ("Area do trapézio é a maior.")
    SENÃO SE (areaLos > areaRet)
        ESCREVER ("Area do losango é a maior.")
    SENÃO
        ESCREVER ("Area do retângulo é a maior.")
    FIM SE

## FIM