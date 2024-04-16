# ALG: CONTAGEM_REGRESSIVA
# Início
	INTEIRO contador
	PARA contador = 30 até 1 passo -1
		SE (resto(contador, 4) == 0) ENTÃO //ou: contador%4
			ESCREVER("[", contador, "] ")
        SENÃO
            ESCREVER (contador, "  ")
        FIM
    FIM
# Fim

//função chamada resto, coloco o dividendo e o dividor

//opção com modulo:
//se contador % 4 == 0