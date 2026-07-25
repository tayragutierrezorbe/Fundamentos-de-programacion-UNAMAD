Algoritmo ejercicio17
	definir sueldo_actual, aumento, nuevo_sueldo Como Real
	escribir "Ingrese sueldo actual: "
	leer sueldo_actual
	Si (sueldo_actual<800) Entonces
		aumento=sueldo_actual*0.20
	SiNo
		Si (sueldo_actual<1000) Entonces
			aumento=sueldo_actual*0.10
		SiNo
			Si (sueldo_actual<1500) Entonces
				aumento=sueldo_actual*0.05
			SiNo
				aumento=0
			Fin Si
		Fin Si
	Fin Si
	nuevo_sueldo=sueldo_actual+aumento
	Escribir "El nuevo sueldo de un empleado: ", nuevo_sueldo
FinAlgoritmo
