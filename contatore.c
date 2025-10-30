#include <stdio.h>
int main()
{
	int i;
	int contapositivi=0;
	int contanegativi=0;
	int num[5];
	for (i=0;i<5;i++)
	{
		printf("Inserisci il %d numero: ", i+1);
		scanf("%d", &num[i]);
	}
	for (i=0;i<5;i++)
	{
		if(num[i]<0)
		{
			contanegativi++;
		}
		else
		{
			contapositivi++;
		}
	}
	printf("Numero di interi positivi: %d \n", contapositivi);
	printf("Numero di interi negativi: %d \n", contanegativi);
	return 0;
}
