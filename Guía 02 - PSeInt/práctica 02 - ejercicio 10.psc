Algoritmo ejercicio10
	definir consumo, descuento, nuevoC, impuesto, importe Como Real
	escribir "Ingrese el monto de consumo: "
	leer consumo
	Si (consumo<=100) Entonces
		descuento=consumo*0.10
	SiNo
		descuento=consumo*0.20
	Fin Si
	nuevoC=consumo-descuento
	impuesto=nuevoC*0.19
	importe=nuevoC+impuesto
	escribir "El descuento es de: ", descuento
	Escribir "El impuesto es de: ", impuesto
	Escribir "El importe a pagar es de: ", importe
FinAlgoritmo
