Algoritmo ejercicio15
	definir compra, venta, descuento, pago_comprador, utilidad_vendedor Como Real
	definir cant Como Entero
	Escribir "Ingrese precio de compra: "
	leer compra
	Escribir "Ingrese precio de venta: "
	leer venta
	Escribir "Ingrese cantidad de artículos: "
	leer cant
	Si (cant>10) Entonces
		descuento=venta*cant*0.02
	SiNo
		descuento=0
	Fin Si
	pago_comprador=(venta*cant)-descuento
	utilidad_vendedor=pago_comprador-(compra*cant)
	Escribir "El monto total a pagar por el comprador: ", pago_comprador
	Escribir "La utilidad del vendedor: ", utilidad_vendedor
FinAlgoritmo
