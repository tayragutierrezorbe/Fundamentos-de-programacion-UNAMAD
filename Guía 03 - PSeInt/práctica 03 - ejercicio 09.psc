Algoritmo ejercicio09
	definir dia, mes, año Como Entero
	definir dias_2, num_dia, dias_año, dias_restantes Como Entero
	Escribir "Ingrese día: "
	Leer dia
	Escribir "Ingrese mes: "
	Leer mes
	Escribir "Ingrese año: "
	Leer año
	Si (año%4=0 Y año%100<>0) O (año%400=0) Entonces
		dias_2=29
		dias_año=366
	SiNo
		dias_2=28
		dias_año=365
	Fin Si
	Segun mes Hacer
		1:
			num_dia=dia
		2:
			num_dia=31+dia
		3:
			num_dia=31+dias_2+dia
		4:
			num_dia=31+dias_2+31+dia
		5:
			num_dia=31+dias_2+31+30+dia
		6:
			num_dia=31+dias_2+31+30+31+dia
		7:
			num_dia=31+dias_2+31+30+31+30+dia
		8:
			num_dia=31+dias_2+31+30+31+30+31+dia
		9:
			num_dia=31+dias_2+31+30+31+30+31+31+dia
		10:
			num_dia=31+dias_2+31+30+31+30+31+31+30+dia
		11:
			num_dia=31+dias_2+31+30+31+30+31+31+30+31+dia
		12:
			num_dia=31+dias_2+31+30+31+30+31+31+30+31+30+dia
		De Otro Modo:
			Escribir "Error"
	Fin Segun
	dias_restantes=dias_año-num_dia
	Escribir "Falta ", dias_restantes, " días para acabar el año."
FinAlgoritmo
