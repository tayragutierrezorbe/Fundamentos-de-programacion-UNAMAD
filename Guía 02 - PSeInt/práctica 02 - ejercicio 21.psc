Algoritmo ejercicio21
	definir notaT, notaM, notaF, promedio Como Real
	definir calificacion como caracter
	escribir "Ingrese la nota de trabajo: "
	leer notaT
	escribir "Ingrese la nota de medio ciclo : "
	leer notaM
	escribir "Ingrese la nota de fin de ciclo: "
	leer notaF
	promedio=notaT*0.5+notaM*0.2+notaF*0.3
	Si (promedio<=5) Entonces
		calificacion='PÉSIMO'
	SiNo
		Si (promedio<=10) Entonces
			calificacion='MALO'
		SiNo
			Si (promedio<=15) Entonces
				calificacion='REGULAR'
			SiNo
				Si (promedio<=20) Entonces
					calificacion='BUENO'
				SiNo
					calificacion='ERROR'
				Fin Si
			Fin Si
		Fin Si
	Fin Si
	Escribir calificacion
FinAlgoritmo
