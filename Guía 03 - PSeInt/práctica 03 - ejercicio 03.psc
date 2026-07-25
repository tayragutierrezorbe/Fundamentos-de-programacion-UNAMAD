Algoritmo ejercicio03
	definir dia, mes, año Como Entero
	definir nuevo_dia, nuevo_mes, nuevo_año Como Entero
	Escribir "Ingrese día: "
	Leer dia
	Escribir "Ingrese mes: "
	Leer mes
	Escribir "Ingrese año: "
	Leer año
	Segun (mes) Hacer
		1,3,5,7,8,10:
			si dia>0 y dia<=30 Entonces
				nuevo_dia=dia+1
				nuevo_mes=mes
			SiNo
				nuevo_dia=1
				nuevo_mes=mes+1
			FinSi
	    12:
			si dia>0 y dia<=30 Entonces
				nuevo_dia=dia+1
				nuevo_mes=mes
			SiNo
				nuevo_dia=1
				nuevo_mes=1
			FinSi
		4,6,9,11:
			si dia>0 y dia<=29 Entonces
				nuevo_dia=dia+1
				nuevo_mes=mes
			SiNo
				nuevo_dia=1
				nuevo_mes=mes+1
			FinSi
		2:
			Si (año%4=0 Y año%100<>0) O (año%400=0) Entonces
				si dia>0 y dia<=28 Entonces
					nuevo_dia=dia+1
					nuevo_mes=mes
				SiNo
					nuevo_dia=1
					nuevo_mes=mes+1
				FinSi
			SiNo
				si dia>0 y dia<=27 Entonces
					nuevo_dia=dia+1
					nuevo_mes=mes
				SiNo
					nuevo_dia=1
					nuevo_mes=mes+1
				FinSi
			Fin Si
		De Otro Modo:
			Escribir "ERROR"
	FinSegun
	Si nuevo_dia=1 y nuevo_mes=1 Entonces
		nuevo_año=año+1
	SiNo
		nuevo_año=año
	Fin Si
	Escribir "La fecha del día siguiente es: ", nuevo_dia,"/",nuevo_mes,"/",nuevo_año
FinAlgoritmo
