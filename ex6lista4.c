#include <stdio.h>

int main ()
{
	
float numerador, denominador, resultado;

printf ("Digite o numerador: ");
scanf ("%f", &numerador);

printf ("Digite o denominador: ");
scanf ("%f", &denominador);

resultado = numerador/denominador;

if (denominador != 0)
{
	printf ("\nO resultado eh %.2f", resultado);
	
}
else
{
	printf ("\nNao existe divisao por zero");
}
return 0;
	
}

