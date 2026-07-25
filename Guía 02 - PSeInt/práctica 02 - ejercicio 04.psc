Algoritmo ejercicio04
	Definir n, solu, resultado Como Entero
	Escribir "Ingrese un número: "
	Leer n
	solu=2*(n%2)
	Si solu=0 Entonces
		resultado=n*3
	SiNo
		resultado=n*2
	Fin Si
	Escribir "El nuevo número es: ", resultado
FinAlgoritmo
