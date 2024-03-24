# ALG: RaízesSegundoGrau

## INÍCIO
    REAL a, b, c, discriminante, raiz1, raiz2

    ESCREVER ("Digite o coeficiente 'a' da equação: ")
    LER (a)
    ESCREVER ("Digite o coeficiente 'b' da equação: ")
    LER (b)
    ESCREVER ("Digite o coeficiente 'c' da equação: ")
    LER (c)
    
    discriminante = b * b - 4 * a * c

    SE (discriminante > 0)
        raiz1 = (-b + RaizQuadrada(discriminante)) / (2 * a)
        raiz2 = (-b - RaizQuadrada(discriminante)) / (2 * a)
        ESCREVER ("As raízes da equação são: ", raiz1, " e ", raiz2)
    SE (discriminante == 0)
        raiz1 = -b / (2 * a)
        ESCREVER ("A equação possui uma raiz real dupla: ", raiz1)
    SENÃO
        ESCREVER ("A equação não possui raízes reais.")
## FIM