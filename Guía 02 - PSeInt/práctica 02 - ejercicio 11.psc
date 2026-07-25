Algoritmo ejercicio11
	definir consumo, descuento, nuevoC, impuesto, importeT Como Real
	escribir "Ingrese el monto de consumo: "
	leer consumo
	Si (consumo<=100) Entonces
		descuento=consumo*0.10
	SiNo
		Si (consumo<=200) Entonces
			descuento=consumo*0.20
		SiNo
			descuento=consumo*0.30
		Fin Si
	Fin Si
	nuevoC=consumo-descuento
	impuesto=nuevoC*0.19
	importeT=nuevoC+impuesto
	escribir "El descuento es de: ", descuento
	Escribir "El impuesto es de: ", impuesto
	Escribir "El importe a pagar es de: ", importeT
FinAlgoritmo
