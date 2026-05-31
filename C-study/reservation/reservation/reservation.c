#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SIZE 10

int main(void)
{
	char ans1;
	int ans2, ans3, i;
	int seats[SIZE] = { 0 };

	while (1)
	{
		printf("");
		printf("좌석을 예약하시겠습니까?(Y or N)\n ");
		scanf("%c", &ans1);

		if (ans1 == 'n') break;
		
		printf("===============================\n");
		printf("  1  2  3  4  5  6  7  8  9  10\n");
		printf("===============================\n");

		for (i = 0; i < SIZE; i++)printf("  %d", seats[i]); // 0이면 예약가능 1이면 예약불가
		printf("\n");

		printf("몇 번째 좌석을 예약하시겠습니까? ");
		scanf("%d, %d", &ans2,&ans3);
		if ((seats[ans2 - 1] == 0) &&(seats[ans3 - 1]==0)) {
			seats[ans2 - 1] = 1;
			seats[ans3 - 1] = 1;
			printf("예약되었습니다.\n\n");
		}
		else {
			printf("이미 예약된 자리입니다.\n\n");
			continue;
		}
		
	}
	return 0;
}