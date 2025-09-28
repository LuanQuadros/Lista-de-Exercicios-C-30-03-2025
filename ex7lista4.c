#include <stdio.h>

int main ()
{
	float minutos, total1;
	
	printf ("Digite quantos minutos foram gastos do seu plano nesse mes: ");
	scanf ("%f", &minutos);
	
	if(minutos<=50)
	{
		printf ("O total do seu plano foi de R$%.2f", minutos);
	}
	else
	{
		total1= (minutos-50)*1.50+50;
		printf ("O seu plano ultrapassou de 50 minutos, sendo assim o total nesse mes sera de R$%.2f", total1);
	}
	return 0;
}
