#include <stdio.h>

int main(void)
{
	int x, y, hit=0;
	for (y = 1; y < 10000; y++)
	{
		for (x = 1; x < 50; x++)
		{
			if (_kbhit())
			{
				hit = 1;
				break;
			}
			printf("*");
		}
		printf("\n");
		if (hit)
		{
			break;
		}
	}
	return 0;

}