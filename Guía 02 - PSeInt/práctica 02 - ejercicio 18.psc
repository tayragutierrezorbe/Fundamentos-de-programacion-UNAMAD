Algoritmo ejercicio18
	definir ventas Como Entero
	Definir porcentaje_comision, comision Como Real
	Escribir "Ingrese ventas realizadas: "
	Leer ventas
	Si (ventas<=200) Entonces
		porcentaje_comision=0
	SiNo
		Si (ventas<=1000) Entonces
			porcentaje_comision=0.10
		SiNo
			Si (ventas<=2000) Entonces
				porcentaje_comision=0.15
			SiNo
				Si (ventas<=3000) Entonces
					porcentaje_comision=0.20
				SiNo
					Si (ventas<=4000) Entonces
						porcentaje_comision=0.25
					SiNo
						porcentaje_comision=0.30
					Fin Si
				Fin Si
			Fin Si
		Fin Si
	Fin Si
	comision=ventas*porcentaje_comision
	Escribir "La comisión que le corresponde es: ", comision
FinAlgoritmo
