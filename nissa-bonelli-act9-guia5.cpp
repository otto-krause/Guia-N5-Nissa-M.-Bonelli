#include <stdio.h>
int main() 
{	
	float suel;
	int mas= 0, men= 0;
	for(int i = 0; i < 20; i++) 
	{
		printf("ingrese sueldo: ");
		scanf("%f", &suel);
		if(suel > 2000)
			mas++;
		else
			men++;
	}
	printf("mayores a 2000: %d\n", mas);
	printf("menores o iguales a 2000: %d\n", men);
return 0;
}
