Algoritmo ejercicio05
	Definir n1, n2, n3, nmayor Como Entero
	Escribir "Ingrese primer número: "
	Leer n1
	Escribir "Ingrese segundo número: "
	Leer n2
	Escribir "Ingrese tercer número: "
	Leer n3
	Si (n1>n2) Entonces
		Si (n1>n3) Entonces
			nmayor=n1
		SiNo
			nmayor=n3
		Fin Si
	SiNo
		Si (n2>n3) Entonces
			nmayor=n2
		SiNo
			nmayor=n3
		Fin Si
	Fin Si
	Escribir "El número mayor es: ", nmayor
FinAlgoritmo
+