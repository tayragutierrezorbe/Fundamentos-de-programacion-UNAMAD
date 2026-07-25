Algoritmo Pagos
	Definir sb, descuentos, sn, quincena, finMes Como Real
	Escribir "Ingrese el sueldo bruto: "
	Leer sb
	descuentos=0.12*sb
	sn=sb-descuentos
	quincena=0.4*sn
	finMes=sn-quincena
	Escribir "El descuento es: ", descuentos
	Escribir "El sueldo neto es: ", sn
	Escribir "El monto a cobrar en la quincena es: ", quincena
	Escribir "El monto a cobrar el fin de mes es: ", finMes
FinAlgoritmo