# ALG: ClassificaCor
    CARACTER cor[3]
    INTEIRO produtos[20]
    INTEIRO qtdCores[3], i, j

    cores[0] = "vermelho"
    cores[1] = "azul"
    cores[2] = "verde"

    PARA i DE 0 ATÉ 2 FAÇA
        qtdCores[i] = 0
    FIMPARA
    PARA i DE 0 ATÉ
//stoped


// Algaritmo Berndt:
# ALG: ContaCor
    INTEIRO prods[20] //1-azul, 2-vermelho, 3-amarelo
    INTEIRO i, v, az = 0, am = 0, ve = 0
    PARA i = 1 ATÉ 20 FAÇA
        LER(v)
        prods[i]
    FIMPARA
    PARA i = 1 ATÉ 20 FAÇA
        CASO 1:
            az++
            break
        CASO 2:
            am++
            break
        CASO 3:
            ve++
    FIMPARA
# FIM
