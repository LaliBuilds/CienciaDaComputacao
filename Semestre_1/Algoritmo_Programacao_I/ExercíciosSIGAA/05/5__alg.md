# ALG: MediaPonderada

## INÍCIO
    REAL n1, n2, n3, n4, n5, p1, p2, p3, p4, p5, media

    ESCREVER ("Calcule a média ponderada das 5 Avaliações")
    ESCREVER ("Digite a nota da Avaliação 1: ")
    LER (n1)
    ESCREVER ("Digite o peso da Avaliação 1: ")
    LER (p1)
    ESCREVER ("Digite a nota da Avaliação 2: ")
    LER (n2)
    ESCREVER ("Digite o peso da Avaliação 2: ")
    LER (p2)
    ESCREVER ("Digite a nota da Avaliação 3: ")
    LER (n3)
    ESCREVER ("Digite o peso da Avaliação 3: ")
    LER (p3)
    ESCREVER ("Digite a nota da Avaliação 4: ")
    LER (n4)
    ESCREVER ("Digite o peso da Avaliação 4: ")
    LER (p4)
    ESCREVER ("Digite a nota da Avaliação 5: ")
    LER (n5)
    ESCREVER ("Digite o peso da Avaliação 5: ")
    LER (p5)

    media = (n1 * p1 + n2 * p2 + n3 * p3 + n4 * p4 + n5 * p5) / (p1 + p2 + p3 + p4 + p5)

    ESCREVER ("A média ponderada é: ", media)
## Fim


// Exemplo Professor:
// Algoritmo com pesos já definidos

# ALG: MedPond
## INÍCIO
    REAL n1, n2, n3, n4, n5, mP
    LER (n1, n2, n3, n4, n5)
    mp = ((n1 * 10%) + (n2 * 10%) + (n3 * 20%) + (n4 * 30%) + (n5 * 30%)) / (p1 + p2 + p3 + p4 + p5)
    ESCREVER (mP)
## FIM