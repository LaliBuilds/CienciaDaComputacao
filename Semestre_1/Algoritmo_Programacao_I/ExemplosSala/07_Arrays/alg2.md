ALG  vetorCircular
    REAL valores[4]
    INTEIRO i=0
    FAÇA
        LER (valores[i])
        i++
        i=i%4 // O grande segredo do vetor circular (variável de controle dividido pelo tamanho do vetor) só funciona para numeros inteiros.
    ENQUANTO (valores[i-1]!=0)
FIM