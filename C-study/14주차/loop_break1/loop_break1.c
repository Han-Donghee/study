#include <stdio.h>
#define SEED_MONEY 1000000

int main(void)
{
	int year = 0, money = SEED_MONEY;
	while (1)
	{
		year++;
		money += money * 0.30;
		printf("%d 년 금액 : %d\n", year, money);
		if (money > 10 * SEED_MONEY)
		{
			break;
		}
	}
	printf("결과 %d 년\n", year);
	return 0;
}