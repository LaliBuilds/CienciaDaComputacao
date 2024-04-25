ALG: CARTAS_BARALHO
Início
    INTEIRO carta, nomeCarta
    CARACTER naipe
    FAÇA
        ESCREVER ("Digite o número da carta (1 a 52): ")
        LER (carta)
        SE (carta < 1 OU carta > 52) ENTÃO
            ESCREVER ("Número de carta inválido.")
        SENÃO
            SE (carta <= 13) ENTÃO
                naipe <- "Paus"
            SENÃO SE (carta <= 26) ENTÃO
                naipe <- "Copas"
            SENÃO SE (carta <= 39) ENTÃO
                naipe <- "Espadas"
            SENÃO
                naipe <- "Ouro"
            FIM SE
            
            SE (carta % 13 === 1) ENTÃO
                nomeCarta <- "Ás"
            SENÃO SE (carta % 13 === 11) ENTÃO
                nomeCarta <- "Valete"
            SENÃO SE (carta % 13 === 12) ENTÃO
                nomeCarta <- "Dama"
            SENÃO SE (carta % 13 === 0 OU carta % 13 === 13) ENTÃO
                nomeCarta <- "Rei"
            SENÃO 
                nomeCarta <- carta % 13
            FIM SE

            ESCREVER ("A carta é ", nomeCarta, " de ", naipe)
        FIM SE
    ESCREVER ("Deseja continuar? (s/n): ")
    LER (continuar)
    ENQUANTO (continuar = "s" OU continuar = "S")
Fim
