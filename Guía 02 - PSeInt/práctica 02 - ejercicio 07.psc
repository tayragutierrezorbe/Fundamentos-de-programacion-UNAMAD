Algoritmo ejercicio07
	Definir minutos, monto Como Real
	Escribir "Ingrese tiempo en minutos de la llamada: "
	Leer minutos
	Si (minutos<=3) Entonces
		monto=0.50
	SiNo
		monto=0.50+(minutos-3)*0.10
	Fin Si
	Escribir "El costo por la llamada es: ", monto
FinAlgoritmo
