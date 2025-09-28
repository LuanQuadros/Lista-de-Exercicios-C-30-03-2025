#include <stdio.h>

int main()
{
		float salario, salario_liquido, imposto1, imposto2;
	printf ("Digite o seu salario bruto: ");
	scanf ("%f", &salario);
	if (salario <=2750)
	{
		salario_liquido= salario*0.85;
		printf ("O seu salario com 15%% de imposto sera de R$%.2f", salario_liquido);
	}
	else
	{
	
		salario_liquido= salario*0.75;
		printf ("O seu salario com 25%% de imposto sera de R$%.2f", salario_liquido);
	}
	
	return 0;
}
