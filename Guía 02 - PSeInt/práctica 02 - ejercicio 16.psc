Algoritmo ejercicio16
	Definir monto, IGV, monto_total, descuento, pago_final Como Real
	Escribir "Ingrese monto a pagar por la compra de varios productos: "
	Leer monto
	IGV=monto*0.18
	monto_total=monto+IGV
	Si (monto_total>500) Entonces
		descuento=monto_total*0.02
	SiNo
		descuento=monto_total*0.08
	Fin Si
	pago_final=monto_total-descuento
	Escribir "El pago final del cliente: ", pago_final
FinAlgoritmo
