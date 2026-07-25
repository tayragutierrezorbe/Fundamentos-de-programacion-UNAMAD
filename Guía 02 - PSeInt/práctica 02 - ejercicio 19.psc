Algoritmo ejercicio19
	definir a, b, requisito, val Como Entero
	Escribir "Ingrese variable a: "
	Leer a
	Escribir "Ingrese variable b: "
	Leer b
	requisito=a*a-b*b
	Si (requisito=0) Entonces
		val=a*a-2*b
	SiNo
		Si (requisito<0) Entonces
			val=2*a+b
		SiNo
			val=a+b
		Fin Si
	Fin Si
	Escribir " .___________________________________."
	Escribir " | RESULTADOS:                       |"
	Escribir " | f(a,b) calculado correctamente.   |"
	Escribir " | El valor final es: ", val
	Escribir " .___________________________________."
FinAlgoritmo
