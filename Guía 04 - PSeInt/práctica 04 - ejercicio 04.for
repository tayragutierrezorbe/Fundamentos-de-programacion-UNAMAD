Algoritmo ejercicio04_for
	Definir prom, suma_prom, prom_general, i Como Real
	Para i=1 Hasta 10 Con Paso 1 Hacer
		Escribir "Ingrese promedio de alumno ", i
		Leer prom
		suma_prom=suma_prom+prom
		prom_general=suma_prom/10
	Fin Para
	Escribir "El promedio general es de: ", prom_general
FinAlgoritmo
