#include <stdio.h>

int main(void)
{
	int x, y, hit = 0;

	for (y = 1; y < 1000; y++)
	{
		for (x = 1; x < 50; x++)
		{
			if (_kbhit())
			{
				goto OUT;
			}
			printf("*");
		}
	}
OUT:
	return 0;
}//goto문을 안써서 같은 효과를 만드는 것이 과제