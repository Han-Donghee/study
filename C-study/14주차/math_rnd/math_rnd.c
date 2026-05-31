#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void)
{
	int x, y, answer, i;
	int total = 0;
	int cal = rand() % 4;
	srand(time(NULL));


	for (i = 0; i < 5; i++)
	{
		x = rand() % 10;
		y = rand() % 10;
		cal = rand() % 4;
		if (cal == 0)
		{
			printf("%d + %d = ", x, y);
			scanf("%d", &answer);
			if (answer == x + y)
			{
				printf("¸ÂÃè½À´Ï´Ù.\n");
				total++;
			}
			else
			{
				printf("Æ²·È½À´Ï´Ù.\n");
			}
		}
		else if (cal == 1)
		{
			printf("%d - %d = ", x, y);
			scanf("%d", &answer);
			if (answer == x - y)
			{
				printf("¸ÂÃè½À´Ï´Ù.\n");
				total++;
			}
			else
			{
				printf("Æ²·È½À´Ï´Ù.\n");
			}
		}
		else if (cal == 2)
		{
			printf("%d * %d = ", x, y);
			scanf("%d", &answer);
			if (answer == x * y)
			{
				printf("¸ÂÃè½À´Ï´Ù.\n");
				total++;
			}
			else
			{
				printf("Æ²·È½À´Ï´Ù.\n");
			}
		}
		else
		{
			printf("%d / %d = ", x, y);
			scanf("%d", &answer);
			if (answer == x / y)
			{
				printf("¸ÂÃè½À´Ï´Ù.\n");
				total++;
			}
			else
			{
				printf("Æ²·È½À´Ï´Ù.\n");
			}
		}
	

	}
	
	
	printf("Á¡¼ö : %d°³", total);
	return 0;
}