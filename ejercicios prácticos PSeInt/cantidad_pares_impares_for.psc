Algoritmo cantidad_pares_impares_for
	definir cantidad, c_pares, c_impares, num Como Entero
	Definir i Como Entero
	Escribir "Ingrese la cantidad de números:"
	leer cantidad
	i=1
	c_pares=0
	c_impares=0
	Para i<-1 Hasta cantidad Con Paso 1 Hacer
		Escribir "Ingrese número", i
		leer num
		si(num MOD 2==1) Entonces
			c_impares=c_impares+1
		SiNo
			c_pares=c_pares+1
		FinSi
	Fin Para
	Escribir "Cantidad de números pares: ", c_pares
	Escribir "Cantidad de números impares: ", c_impares
FinAlgoritmo
