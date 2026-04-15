#include <stdio.h>
int main() 
{	
	int i= 0, num= 0, pos= 0, neg= 0, cero= 0;
	for(i = 0; i < 10; i++) 
	{
		printf("ingrese un numero: ");
		scanf("%d", &num);
		if(num > 0) pos++;
		else if(num < 0) neg++; 
		else cero++;
	}
	printf("la cantidad de numeros positivos es: %d\n", pos);
	printf("la cantidad de numeros negativos es: %d\n", neg);
	printf("la cantidad de ceros es: %d\n", cero);
return 0;
}
