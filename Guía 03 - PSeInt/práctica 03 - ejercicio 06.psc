Algoritmo ejercicio06
	Definir dia, mes, año Como entero
	Escribir "Ingrese dia: "
	leer dia
	Escribir "Ingrese mes (1-12): "
	Leer mes
	Escribir "Ingrese año: "
	Leer año
	Segun (mes) Hacer
		1,3,5,7,8,10,12:
			Si (dia>0 y dia<=31) Entonces
				Escribir "La fecha es válida"
			SiNo
				Escribir "La fecha es inválida"
			Fin Si
		4,6,9,11:
			Si (dia>0 y dia<=30) Entonces
				Escribir "La fecha es válida"
			SiNo
				Escribir "La fecha es inválida"
			Fin Si
		2:
			Si (año%4=0 Y año%100<>0) O (año%400=0) Entonces
				Si (dia>0 y dia<=29) Entonces
					Escribir "La fecha es válida"
				SiNo
					Escribir "La fecha es inválida"
				Fin Si
			SiNo
				Si (dia>0 y dia<=28) Entonces
					Escribir "La fecha es válida"
				SiNo
					Escribir "La fecha es inválida"
				Fin Si
			Fin Si
		De Otro Modo:
			Escribir "La fecha es inválida"
	Fin Segun
FinAlgoritmo
