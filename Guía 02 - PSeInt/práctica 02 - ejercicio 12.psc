Algoritmo ejercicio12
	definir tipoC, formaP Como Caracter
	Definir Mcompra, recargo, descuento, montoDR, totalP Como Real
	Escribir "Cliente afiliado (A) o cliente general (G): "
	Leer tipoC
	Escribir "Pago al contado (C) o a plazos (P): "
	Leer formaP
	Escribir "ingrese el monto de compra: "
	Leer Mcompra
	Si tipoC='G' Entonces
		Si formaP='C' Entonces
			descuento=0.15
			recargo=0
			montoDR=Mcompra*descuento
			Escribir "El monto de descuento es: ", montoDR
		SiNo
			descuento=0
			recargo=0.10
			montoDR=Mcompra*recargo
			Escribir "El monto de recargo es: ", montoDR
		Fin Si
	SiNo
		Si formaP='C' Entonces
			descuento=0.20
			recargo=0
			montoDR=Mcompra*descuento
			Escribir "El monto de descuento es: ", montoDR
		SiNo
			descuento=0
			recargo=0.05
			montoDR=Mcompra*recargo
			Escribir "El monto de recargo es: ", montoDR
		Fin Si
	Fin Si
	totalP=Mcompra-(Mcompra*descuento)+(Mcompra*recargo)
	Escribir "El pago total es de: ", totalP
FinAlgoritmo
