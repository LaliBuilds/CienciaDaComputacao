# ALG: JOKENPO
# Início
    INTEIRO const Pa = 0
    INTEIRO const Pe = 1
    INTEIRO cont Te = 2
    INTEIRO comp, usu
    comp = ALEATÓRIO(3):// 0 a 2
    LER (usu) // 0 a 2

    SE (((usu == pa) && (comp == pe)) || ((usu == pe) && (comp == pa))) ENTÃO
        ESCREVER ("Papel vence Pedra")
    FIM

    SE (((usu == pe) && (comp == te)) || ((usu == te) && (comp == pe))) ENTÃO
        ESCREVER ("Pedra vence Tesoura")
    FIM

    SE (((usu == te) && (comp == pa)) || ((usu == pa) && (comp == te))) ENTÃO
        ESCREVER ("Tesousa vence Papel")
    FIM

# Fim

//while usu>=0 && usu<=2