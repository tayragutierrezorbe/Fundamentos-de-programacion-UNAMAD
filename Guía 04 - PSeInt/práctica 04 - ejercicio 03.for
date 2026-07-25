Algoritmo ejercicio03_for
	Definir cuadrado, cubo, num Como Entero
	Definir suma_cuadrados, suma_cubos, suma, i Como Entero
	Escribir "Ingrese numero: "
	Leer num
	si (num>0) Entonces
		Para i=1 Hasta num Con Paso 1 Hacer
			cuadrado=i*i
			cubo=i*i*i
			suma_cuadrados=suma_cuadrados+cuadrado
			suma_cubos=suma_cubos+cubo
			suma=suma_cuadrados+suma_cubos
		Fin Para
		Escribir "Suma de los cuadrados: ", suma_cuadrados
		Escribir "Suma de los cubos: ", suma_cubos
		Escribir "Suma total: ", suma
	SiNo
		Escribir "Error: numero no valido"
	FinSi
FinAlgoritmo
