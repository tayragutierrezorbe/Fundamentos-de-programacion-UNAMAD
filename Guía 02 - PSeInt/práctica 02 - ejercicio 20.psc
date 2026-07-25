Algoritmo ejercicio20
	definir x, resultado como entero
	Escribir "Ingrese variable x: "
	Leer x
	Si (x<=0) Entonces
		resultado=x*x+1
	SiNo
		Si (x<3) Entonces
			resultado=x*x+3*x+2
		SiNo
			resultado=x+1
		Fin Si
	Fin Si
    escribir "+--------------------------------------+"
    escribir "| RESULTADOS:                          |"
    escribir "| Valores de entrada:                  |"
    escribir "| x= ", x
    escribir "|                                      |"
    escribir "| El resultado de la función(x):       |"
    escribir "| f(x) = ", resultado
    escribir "+--------------------------------------+"
FinAlgoritmo