#include <stdio.h>

int main()
{
    float numero1, numero2;
	printf ("Digite o numero 1: ");
	scanf ("%f", &numero1);
	printf ("Agora, preciso que digite o numero 2: ");
	scanf ("%f", &numero2);
	
	if (numero1>numero2)
	{
		printf ("\nO primeiro numero %.2f eh maior que o segundo %.2f", numero1, numero2);
		
}
if(numero1=numero2)
		{
		printf ("\nAmbos os numeros sao identicos.");
		}
	else
	{
		printf ("\nO segundo numero %.2f eh maior que o primeiro %.2f", numero2, numero1);
	}
	return 0;
}
