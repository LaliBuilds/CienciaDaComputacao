# ALG: FIBONACCI
## INÍCIO
    INTEIRO valorAAnterior = 0, valorAnterior = 1, valorAtual = 1, n, L
    LER (n)
    SE (n<2)
        ESCREVER ("1")
    SENÃO
        PARA L=1 ATÉ N PASSO 1
            valorAAnterior = valorAnterior
            valorAnterior = valorAtual
            valorAtual = valorAAnterior + valorAnterior
            ESCREVER (valorAAnterior)
        FIM
    FIM SE
## FIM

L = LAÇO
N = NUMERO DE TERMOS
valorAAnterior = VALOR ANTERIOR DE RESERVA