#include <stdio.h>
int main() 
{	
	int num = 0, mult = 1, i = 0;
	printf ("ingrese un número: ");
	scanf ("%d", &num);
	if (num > 0)
	{
		for (i = 1; i < = num; i++) 
		{
			mult = mult * i;
		}
		printf ("el factorial del numero es: %d\n", mult);
	}
	else
	{
		printf ("el valor no es válido");
	}
return 0;
}
