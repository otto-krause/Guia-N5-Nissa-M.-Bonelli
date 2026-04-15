#include <stdio.h>
int main() 
{	
	float nota, promalum= 0, promgen = 0;
	for(int alum = 1; alum <= 5; alum++) 
	{
		promalum= 0;
		for(int mate = 1; mate <= 3; mate++) 
		{
			printf("alumno %d, materia %d: ", alum, mate);
			scanf("%f", &nota);
			promalum += nota;
		}
		printf("promedio alumno %d: %.2f\n", alum, promalum / 3);
		promgen += promalum;
	}
	printf("promedio general: %.2f\n", promgen / (5 * 3));
return 0;
}
