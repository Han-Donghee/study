/**************************************************
파일 이름: dice1.c
파일 내용: for 반복문을 이용한 주사위 출력 프로그램
작성자: 한동희
***************************************************/

#include <stdio.h>

int main(void)
{
	int a, b, c;
	int cnt = 0;

	printf("주사위 두 수를 합해서 6이 되는 경우의 수\n");
	for (a = 1; a <= 6; a++)
	{
		for (b = 1; b <= 6; b++)
		{
				if ((a + b) == 6)
				{
					printf("(%d,%d)\n", a, b);
				}
			
		}
	}
	
	printf("\n주사위 세 수를 합해서 10이 되는 경우의 수\n");
	for (a = 1; a <= 6; a++)
	{
		for (b = 1; b <= 6; b++)
		{
			for (c = 1; c <= 6; c++)
			{
				if ((a + b + c) == 10)
				{
					printf("(%d,%d,%d)\n", a, b, c);
					cnt++;
				}
			}
		}
	}
	printf("total: %d번\n", cnt);
	
	printf("\n주사위 세 수를 합해서 10이 되는 경우의 수(중복 제외)\n");
	cnt = 0;
	for (a = 1; a <= 6; a++)
	{
		for (b = 1; b <= 6; b++)
		{
			for (c = 1; c <= 6; c++)
			{
				if (((a + b + c) == 10)&&(a<=b)&&(b<=c))
				{
					printf("(%d,%d,%d)\n", a, b, c);
				}
				
				/*else if ((a + b + c) == 10)
				{
					printf("중복:(%d,%d,%d)\n", a, b, c);
				}
				*/
			}
		}
		
	}
	return 0;
}

