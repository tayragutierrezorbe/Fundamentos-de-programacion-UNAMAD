Algoritmo pago_universidad
	definir ocupacion, rendimiento Como Caracter
	definir pension, descuento, descuento_porcentual, descuentoTemporal, montoFinal Como Real
	Escribir "ingrese ocupación del tutor: "
	leer ocupacion
	Escribir "ingrese rendimiento del estudiante: "
	leer rendimiento
	Escribir "ingrese pension a pagar: "
	leer pension
	Segun (ocupacion) Hacer
		'P':
			Segun (rendimiento) Hacer
				'A':
					descuento=0.6
				'B':
					descuento=0.3
				'C':
					descuento=0.1
				De Otro Modo:
					Escribir "Rendimiento errado"
			Fin Segun
		'C':
			Segun (rendimiento) Hacer
				'A':
					descuento=0.5
				'B':
					descuento=0.2
				'C':
					descuento=0.1
				De Otro Modo:
					Escribir "Rendimiento errado"
			Fin Segun
		'D':
			Segun (rendimiento) Hacer
				'A':
					descuento=0.4
				'B':
					descuento=0.2
				'C':
					descuento=0.0
				De Otro Modo:
					Escribir "Rendimiento errado"
			Fin Segun
		'N':
			Segun (rendimiento) Hacer
				'A':
					descuento=0.4
				'B':
					descuento=0.1
				'C':
					descuento=0.0
				De Otro Modo:
					Escribir "Rendimiento errado"
			Fin Segun
		'O':
			Segun (rendimiento) Hacer
				'A':
					descuento=0.3
				'B':
					descuento=0.0
				'C':
					descuento=0.0
				De Otro Modo:
					Escribir "Rendimiento errado"
			Fin Segun
		De Otro Modo:
			Escribir "ocupacion errada"
    Fin Segun
	descuento_porcentual=100*descuento
    descuentoTemporal=pension*descuento
	montoFinal=pension-descuentoTemporal
	Escribir "El descuento correspondiente es de: ", descuento_porcentual,"%"
	Escribir "El pago de pension de enseñanza es: ", montoFinal
FinAlgoritmo
