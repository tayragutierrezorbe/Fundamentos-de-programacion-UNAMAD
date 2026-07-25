Algoritmo ejercicio08
	Definir sAnterior, montoT Como Real
	Definir tipoM Como Caracter
	Escribir "Ingrese sueldo anterior: "
	Leer sAnterior
	Escribir "Inngrese tipo de movimiento (D o R): "
	Leer tipoM
	Escribir "Ingrese monto de transacción: "
	Leer montoT
	Si (tipoM="D") Entonces
		sActual=sAnterior+montoT
		Escribir "El sueldo actual es de: ", sActual
	SiNo
		Si (tipoM="R") Entonces
			sActual=sAnterior-montoT
			Escribir "El sueldo actual es de: ", sActual
		SiNo
			Escribir "Error: movimiento no válido"
		Fin Si
	Fin Si
FinAlgoritmo
