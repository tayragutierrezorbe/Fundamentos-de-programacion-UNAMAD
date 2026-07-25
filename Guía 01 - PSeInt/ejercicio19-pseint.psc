Algoritmo TiempoProducción
	Definir cantA, cantB, cantC Como Entero
	Definir tiempo_total_seg, h, min, seg Como Entero
	Escribir "Ingrese la cantidad producida de baldes tipo A: "
	Leer cantA
	Escribir "Ingrese la cantidad producida de baldes tipo B: "
	Leer cantB
	Escribir "Ingrese la cantidad producida de baldes tipo C: "
	Leer cantC
	tiempo_total_seg=(cantA*15)+(cantB*15)+(cantC*62)
	h=trunc(tiempo_total_seg/3600)
	min=trunc((tiempo_total_seg%3600)/60)
	seg=tiempo_total_seg%60
	Escribir "El tiempo total de producción es: "
	Escribir h, " horas, ", min, " minutos y ", seg, " segundos"
FinAlgoritmo
