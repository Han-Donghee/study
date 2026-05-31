#include<stdio.h>

int main(void)
{
	int i, sum = 0;

	for (i = 1; i <= 10; i++)
	{
		sum += i;
	}
	printf("1부터 10까지의 정수 합 = %d", sum);

	return 0;
}