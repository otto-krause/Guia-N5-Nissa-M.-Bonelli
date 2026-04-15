#include <stdio.h>
int main()
{	
	int base = 0, exp = 0, res = 1, i = 1;
	printf ("ingrese su numero y exponente: ");
	scanf ("%d" "%d", &base, &exp);
	for (i = 1; i < = exp; i++) 
	{
		res = res * base;
	}
	printf ("Resultado: %d\n", res);
return 0;
}
