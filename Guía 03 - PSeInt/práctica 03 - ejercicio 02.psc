Algoritmo ejercicio02
	definir producto, calidad, precio Como Entero
	Escribir "Ingrese producto seleccionado (1, 2 o 3): "
	Leer producto
	Escribir "Ingrese calidad seleccionada (1, 2 o 3):  "
	leer calidad
	Segun (producto) Hacer
		1:
			Segun (calidad) Hacer
				1:
					precio=5000
				2:
					precio=4500
				3:
					precio=4000
				De Otro Modo:
					Escribir "Error de selección en calidad"
			Fin Segun
		2:
			Segun (calidad) Hacer
				1:
					precio=4500
				2:
					precio=4000
				3:
					precio=3500
				De Otro Modo:
					Escribir "Error de selección en calidad"
			Fin Segun
		3:
			Segun (calidad) Hacer
				1:
					precio=4000
				2:
					precio=3500
				3:
					precio=3000
				De Otro Modo:
					Escribir "Error de selección en calidad"
			Fin Segun
		De Otro Modo:
			Escribir "Error de selección en producto"
	Fin Segun
	Escribir "El precio a pagar por el producto es de: ", precio
FinAlgoritmo
