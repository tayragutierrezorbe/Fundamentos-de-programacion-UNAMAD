Algoritmo ejercicio08
	Definir categoria, articulo Como Caracter
	Escribir "Ingrese categoría de cliente (E,B,R,M): "
	Leer categoria
	Escribir "Ingrese el tipo de artículo (A,B,C): "
	Leer articulo
	Segun categoria Hacer
		'E':
			Segun articulo Hacer
				'A':
					Escribir "El descuento es de: 40%"
				'B':
					Escribir "El descuento es de: 30%"
				'C':
					Escribir "El descuento es de: 20%"
				De Otro Modo:
					Escribir "Artículo errado"
			Fin Segun
			Escribir "Alternativas de pago: Efectivo, cheque y crédito."
		'B':
			Segun articulo Hacer
				'A':
					Escribir "El descuento es de: 30%"
				'B':
					Escribir "El descuento es de: 20%"
				'C':
					Escribir "El descuento es de: 10%"
				De Otro Modo:
					Escribir "Artículo errado"
			Fin Segun
			Escribir "Alternativas de pago: Efectivo, cheque y crédito."
		'R':
			Segun articulo Hacer
				'A':
					Escribir "El descuento es de: 0%"
				'B':
					Escribir "El descuento es de: 10%"
				'C':
					Escribir "El descuento es de: 0%"
				De Otro Modo:
					Escribir "Artículo errado"
			Fin Segun
			Escribir "Alternativas de pago: Efectivo y cheque."
		'M':
			Segun articulo Hacer
				'A':
					Escribir "El descuento es de: 0%"
				'B':
					Escribir "El descuento es de: 0%"
				'C':
					Escribir "El descuento es de: 0%"
				De Otro Modo:
					Escribir "Artículo errado"
			Fin Segun
			Escribir "Alternativas de pago: Efectivo."
		De Otro Modo:
			Escribir "Categoría errada"
	Fin Segun
FinAlgoritmo
