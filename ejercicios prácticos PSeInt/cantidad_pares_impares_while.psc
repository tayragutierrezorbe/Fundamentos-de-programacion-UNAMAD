Algoritmo cantidad_pares_impares_while
	definir cantidad, c_pares, c_impares, num Como Entero
	Definir i Como Entero
	Escribir "Ingrese la cantidad de números:"
	leer cantidad
	i=1
	c_pares=0
	c_impares=0
	Mientras i<=cantidad Hacer
		Escribir "Ingrese número: ", i
		leer num
		si(num MOD 2==1) Entonces
			c_impares=c_impares+1
		SiNo
			c_pares=c_pares+1
		FinSi
		i=i+1
	Fin Mientras
	Escribir "Cantidad de números pares: ", c_pares
	Escribir "Cantidad de números impares: ", c_impares
FinAlgoritmo
