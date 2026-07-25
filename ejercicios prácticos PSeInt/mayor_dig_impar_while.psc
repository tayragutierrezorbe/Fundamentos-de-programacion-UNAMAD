Algoritmo mayor_dig_impar_while
	definir num, i, bandera Como Entero
	Definir mayor_dig_impar Como Entero
	Escribir "Ingrese un número"
	Leer num
	bandera=1 
	Mientras (num<>0) Hacer
		dig=num MOD 10
		si(dig MOD 2==1) Entonces
			si(bandera==1) Entonces
				mayor_dig_impar=dig
				bandera=0
			FinSi
			si(dig>=mayor_dig_impar) Entonces
				mayor_dig_impar=dig
			FinSi
		FinSi
		num=trunc(num/10)
	Fin Mientras
	Escribir "El mayor digito impar: ", mayor_dig_impar
FinAlgoritmo
