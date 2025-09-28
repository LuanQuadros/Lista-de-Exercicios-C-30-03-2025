#include <stdio.h>

int main()
{
		float num1, num2, media, faltando;
	printf ("Digite o numero 1: ");
	scanf ("%f", &num1);
	printf ("Agora, preciso que digite o numero 2: ");
	scanf ("%f", &num2);
	media = (num1 + num2) /2;
	faltando = 5 - media;
	if (media >=5)
	{
		printf ("Parabens, voce foi aprovado com a media %.2f", media);
	}
	else
	{
		printf ("Sinto muito, voce foi reprovado faltando apenas %.2f pontos ", faltando);
	}
	
	return 0;
}
