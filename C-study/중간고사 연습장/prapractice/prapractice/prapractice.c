#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{ 
	int time, age, pay;

	printf("현재 시간과 나이를 입력하시오(시간 나이): ");
	scanf("%d %d", &time, &age);

	if (time >= 17)
	{
		pay = 10000;
	}
	else
	{
		if ((age <= 12) || (age >= 65))
		{
			pay = 25000;
		}
		else
		{
 			pay = 34000;
		}
	}

	printf("요금은 %d원 입니다.", pay);
	return 0;
}