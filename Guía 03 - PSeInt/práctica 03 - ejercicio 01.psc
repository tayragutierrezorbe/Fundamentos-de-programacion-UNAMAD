Algoritmo ejercicio01
	Definir dias, mes, año Como entero
	Escribir "Ingrese año: "
	leer año
	Escribir "Ingrese mes (1-12): "
	Leer mes
	Segun (mes) Hacer
		1,3,5,7,8,10,12:
			dias=31
		4,6,9,11:
			dias=30
		2:
			Si (año%4=0 Y año%100<>0) O (año%400=0) Entonces
				dias=29
			SiNo
				dias=28
			Fin Si
		De Otro Modo:
			Escribir "Mes errado"
			dias=0
	Fin Segun
	Escribir "La cantidad de días en el mes es de: ", dias
FinAlgoritmo
