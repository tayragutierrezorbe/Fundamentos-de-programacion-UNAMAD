Algoritmo ejercicio23
	Definir h, turno Como Entero
	Definir tarifa, t_final, salario Como Real
	Escribir "Ingrese las horas trabajadas en la semana: "
	leer h
	Escribir "Ingrese la tarifa base por hora: "
	Leer tarifa
	Escribir "Seleccione el turno (mañana=1), (tarde=2) o (noche=3): "
	Leer turno
	Si (turno=3) Entonces
		t_final=tarifa+tarifa*0.3
	SiNo
		t_final=tarifa
	Fin Si
	salario=h*t_final
	Escribir "El salario semanal es de: ", salario
FinAlgoritmo
