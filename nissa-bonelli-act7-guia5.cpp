#include <stdio.h>
int main ()
{
	int dia = 0, uni = 0;
	float promfin = 0, prom = 0;
	for (int i = 20; i>= 1; i--)
	{
		printf ("ingrese las unidades vendidas por el vendedor (%d restantes)\n", i);
		for (dia = 1; dia<= 15; dia++)
		{
			printf ("ingrese las unidades vendidas en el dia %d: ", dia);
			scanf ("%d", &uni);
			prom = prom + uni;
		}
		printf ("el promedio general es %.2f\n\n\n", prom/15);
		promfin = promfin + prom;
	}
	printf ("el promedio general es de %.2f", promfin/20);
return 0;
}
