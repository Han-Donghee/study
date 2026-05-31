#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int halflife; //이 물질의 반감기
	double initial, current; //initial은 while 조건문을 작성하기 위한 용도, current는 매 반감기 마다 감소하는 물질의 양.
	int years = 0; //반감기 몇 년 지났는지 계산

	printf("반감기를 입력하시오(년): ");
	scanf("%d", &halflife);

	initial = 100.0;
	current = initial;
	while (current > initial / 10.0)
	{
		years += halflife;
		current = current / 2.0;
		printf("%d년 후에 남은 물질의 양: %.2f \n",years,current);
	}
	printf("10분의 1이하로 떨어지기까지 걸린 시간: %d년 \n", years);

	return 0;
}