# ALG: IMC
# Início
	REAL peso, altura, imc
    LER (peso)
    LER (altura)
	IMC = peso / (altura)^2
    LER (imc)
    ESCREVER ("Seu IMC é:", imc)
	SE (imc < 18.5) ENTÃO
		ESCREVER ("Abaixo do peso.")
	FIM
	SE (imc >= 18.5 && imc < 25) ENTÃO
		ESCREVER ("Peso ideal.")
	FIM
	SE (imc >= 25 && imc < 30) ENTÃO
		ESCREVER ("Sobrepeso.")
	FIM
	SE (imc >= 30 && imc < 40) ENTÃO
		ESCREVER ("Obesidade.")
	FIM
	SE (imc >= 40) ENTÃO
		ESCREVER ("Obesidade mórbida.")
	FIM
# Fim