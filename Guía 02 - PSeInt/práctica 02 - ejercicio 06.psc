Algoritmo ejercicio06
	Definir n1, n2, n3, nmenor, medio, nmayor Como Entero
	Escribir "Ingrese primer número: "
	Leer n1
	Escribir "Ingrese segundo número: "
	Leer n2
	Escribir "Ingrese tercer número: "
	Leer n3
	Si (n1>n2) Entonces
		Si (n1>n3) Entonces
			nmayor=n1
			Si (n2>n3) Entonces
				medio=n2
				nmenor=n3
			SiNo
				medio=n3
				nmenor=n2
			Fin Si
		SiNo
			nmayor=n3
			Si (n1>n2) Entonces
				medio=n1
				nmenor=n2
			SiNo
				medio=n2
				nmenor=n1
			Fin Si
		Fin Si
	SiNo
		Si (n2>n3) Entonces
			nmayor=n2
			Si (n1>n3) Entonces
				medio=n1
				nmenor=n3
			SiNo
				medio=n3
				nmenor=n1
			Fin Si
		SiNo
			nmayor=n3
			Si (n1>n2) Entonces
				medio=n1
				nmenor=n2
			SiNo
				medio=n2
				nmenor=n1
			Fin Si
		Fin Si
	Fin Si
	Escribir "El orden ascendente es: ", nmenor ", ", medio ", ", nmayor
FinAlgoritmo
