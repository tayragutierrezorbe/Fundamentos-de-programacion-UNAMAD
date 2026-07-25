Algoritmo ejercicio04
	Definir num, u, d, c, m Como Entero
	Escribir "Ingrese un número: "
	Leer num
	Si num>0 y num<10000 Entonces
		m=trunc(num/1000)
		c=trunc((num mod 1000)/100)
		d=trunc((num mod 100)/10)
		u=num mod 10
		Escribir "El número en romano es: "
		Segun m Hacer
		//añadí solo M como representación, porque hay simbolos que no se pueden colocar
			1:
				Escribir "M" Sin Saltar
			2:
				Escribir "MM" Sin Saltar
			3:
				Escribir "MMM" Sin Saltar
			4:
				Escribir "MMMM" Sin Saltar
			5:
				Escribir "MMMMM" Sin Saltar
			6:
				Escribir "MMMMMM" Sin Saltar
			7:
				Escribir "MMMMMMM" Sin Saltar
			8:
				Escribir "MMMMMMMM" Sin Saltar
			9:
				Escribir "MMMMMMMMM" Sin Saltar
		Fin Segun
		Segun c Hacer
			1:
				Escribir "C" Sin Saltar
			2:
				Escribir "CC" Sin Saltar
			3:
				Escribir "CCC" Sin Saltar
			4:
				Escribir "CD" Sin Saltar
			5:
				Escribir "D" Sin Saltar
			6:
				Escribir "DC" Sin Saltar
			7:
				Escribir "DCC" Sin Saltar
			8:
				Escribir "DCCC" Sin Saltar
			9:
				Escribir "CM" Sin Saltar
		Fin Segun
		Segun d Hacer
			1:
				Escribir "X" Sin Saltar
			2:
				Escribir "XX" Sin Saltar
			3:
				Escribir "XXX" Sin Saltar
			4:
				Escribir "XL" Sin Saltar
			5:
				Escribir "L" Sin Saltar
			6:
				Escribir "LX" Sin Saltar
			7:
				Escribir "LXX" Sin Saltar
			8:
				Escribir "LXXX" Sin Saltar
			9:
				Escribir "XC" Sin Saltar
		Fin Segun
		Segun u Hacer
			1:
				Escribir "I"
			2:
				Escribir "II"
			3:
				Escribir "III"
			4:
				Escribir "IV"
			5:
				Escribir "V"
			6:
				Escribir "VI"
			7:
				Escribir "VII"
			8:
				Escribir "VIII"
			9:
				Escribir "IX"
			De Otro Modo:
				Escribir ""
		Fin Segun
	SiNo
		Escribir "Error: El número no esta dentro del rango (1-9999)"
	FinSi
FinAlgoritmo
