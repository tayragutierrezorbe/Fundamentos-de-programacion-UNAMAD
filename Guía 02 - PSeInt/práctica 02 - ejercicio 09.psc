Algoritmo ejecicio09
	Definir temp Como Real
	Definir clima Como Caracter
	Escribir "Ingrese temperatura: "
	Leer temp
	Si temp<10 Entonces
		clima='frío'
	SiNo
		Si temp<=20 Entonces
			clima='nublado'
		SiNo
			Si temp<=30 Entonces
				clima='calor'
			SiNo
				clima='tropical'
			Fin Si
		Fin Si
	Fin Si
	Escribir "El tipo de clima es: ", clima
FinAlgoritmo
