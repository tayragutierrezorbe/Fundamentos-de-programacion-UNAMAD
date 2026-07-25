Algoritmo ejercicio10
	Definir d1, m1, a1, d2, m2, a2 Como Entero
	Definir acum1, acum2, total1, total2, dias_totales Como Entero
	Definir anos_bisiestos1, anos_bisiestos2 Como Entero
	Escribir "--- Primera Fecha ---"
	Escribir "Día (1-31):"
	Leer d1
	Escribir "Mes (1-12):"
	Leer m1
	Escribir "Año:"
	Leer a1
	Escribir "--- Segunda Fecha ---"
	Escribir "Día (1-31):"
	Leer d2
	Escribir "Mes (1-12):"
	Leer m2
	Escribir "Año:"
	Leer a2
	Segun m1 Hacer
		1:  acum1 <- 0
		2:  acum1 <- 31
		3:  acum1 <- 59
		4:  acum1 <- 90
		5:  acum1 <- 120
		6:  acum1 <- 151
		7:  acum1 <- 181
		8:  acum1 <- 212
		9:  acum1 <- 243
		10: acum1 <- 273
		11: acum1 <- 304
		12: acum1 <- 334
	FinSegun
	Si (m1 > 2) Y ((a1 % 4 = 0 Y a1 % 100 <> 0) O (a1 % 400 = 0)) Entonces
		acum1 <- acum1 + 1
	FinSi
	anos_bisiestos1 <- Trunc((a1 - 1) / 4) - Trunc((a1 - 1) / 100) + Trunc((a1 - 1) / 400)
	total1 <- (a1 - 1) * 365 + anos_bisiestos1 + acum1 + d1
	Segun m2 Hacer
		1:  acum2 <- 0
		2:  acum2 <- 31
		3:  acum2 <- 59
		4:  acum2 <- 90
		5:  acum2 <- 120
		6:  acum2 <- 151
		7:  acum2 <- 181
		8:  acum2 <- 212
		9:  acum2 <- 243
		10: acum2 <- 273
		11: acum2 <- 304
		12: acum2 <- 334
	FinSegun
	Si (m2 > 2) Y ((a2 % 4 = 0 Y a2 % 100 <> 0) O (a2 % 400 = 0)) Entonces
		acum2 <- acum2 + 1
	FinSi
	anos_bisiestos2 <- Trunc((a2 - 1) / 4) - Trunc((a2 - 1) / 100) + Trunc((a2 - 1) / 400)
	total2 <- (a2 - 1) * 365 + anos_bisiestos2 + acum2 + d2
	Si total1 > total2 Entonces
		dias_totales <- total1 - total2
	Sino
		dias_totales <- total2 - total1
	FinSi
	Escribir "El número de días transcurridos es: ", dias_totales
FinAlgoritmo
