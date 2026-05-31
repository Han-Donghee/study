#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	srand((unsigned)time(NULL)); //rand()함수의 시드값 설정

	int answer = rand() % 100 + 1; //정답을 1~100까지의 난수로 발생
	int guess;
	int tries = 0;
	//반복 구조
	do
	{
		printf("정답을 추측하여 보시오: ");
		scanf("%d", &guess);
		tries++;

		if (guess > answer)
		{
			printf("HIGH\n");
		}
		if (guess < answer)
		{
			printf("LOW\n");
		}
	} while (guess != answer);

		printf("정답입니다. 시도횟수%d\n",tries);
	return 0;
}