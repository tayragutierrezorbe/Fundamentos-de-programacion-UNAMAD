Algoritmo ejercicio13
	definir n1, n2, n3, n4 Como Real
	Definir primern, segundon, tercern, promedio Como Real
	Escribir "Ingrese primera nota: "
	Leer n1
	Escribir "Ingrese segunda nota: "
	Leer n2
	Escribir "Ingrese tercera nota: "
	Leer n3
	Escribir "Ingrese cuarta nota: "
	Leer n4
	Si (n1>n2) Entonces
		Si (n1>n3) Entonces
			Si (n1>n4) Entonces
				primern=n1
				Si (n2>n3) Entonces
					Si (n2>n4) Entonces
						segundon=n2
						Si (n3>n4) Entonces
							tercern=n3
						SiNo
							tercern=n4
						Fin Si
					SiNo
						segundon=n4
						tercern=n2
					Fin Si
				SiNo
					Si (n3>n4) Entonces
						segundon=n3
						Si (n2>n4) Entonces
							tercern=n2
						SiNo
							tercern=n4
						Fin Si
					SiNo
						segundon=n4
						tercern=n3
					Fin Si
				Fin Si
			SiNo
				primern=n4
				segundon=n1
				Si (n2>n3) Entonces
					tercern=n2
				SiNo
					tercern=n3
				Fin Si
			Fin Si
		SiNo
			Si (n3>n4) Entonces
				primern=n3
				segundon=n4
				tercern=n1
			SiNo
				primern=n4
				segundon=n3
				tercern=n1
			Fin Si
		Fin Si
	SiNo
		Si (n2>n3) Entonces
			Si (n2>n4) Entonces
				primern=n2
				Si (n1>n3) Entonces
					Si (n1>n4) Entonces
						segundon=n1
						Si (n3>n4) Entonces
							tercern=n3
						SiNo
							tercern=n4
						Fin Si
					SiNo
						segundon=n4
						tercern=n1
					Fin Si
				SiNo
					Si (n3>n4) Entonces
						segundon=n3
						Si (n1>n4) Entonces
							tercern=n1
						SiNo
							tercern=n4
						Fin Si
					SiNo
						segundon=n4
						tercern=n3
					Fin Si
				Fin Si
			SiNo
				primern=n4
				segundon=n2
				Si (n1>n3) Entonces
					tercern=n1
				SiNo
					tercern=n3
				Fin Si
			Fin Si
		SiNo
			Si (n3>n4) Entonces
				primern=n3
				Si (n2>n4) Entonces
					segundon=n2
					Si (n1>n4) Entonces
						tercern=n1
					SiNo
						tercern=n4
					Fin Si
				SiNo
					segundon=n4
					tercern=n2
				Fin Si
			SiNo
				primern=n4
				segundon=n3
				tercern=n2
			Fin Si
		Fin Si
	Fin Si
	promedio=(primern+segundon+tercern)/3
	Si promedio>=10.5 Entonces
		Escribir "APROBADO"
	SiNo
		Escribir "DESAPROBADO"
	Fin Si
FinAlgoritmo
