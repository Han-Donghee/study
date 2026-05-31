/********************************************************
파일 이름: fold1.c
파일 내용: while문을 이용해 종이의 두께를 구하는 프로그램.
작성자: 한동희
*********************************************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int i = 0;
	double n = 1.0;
	while (i < 50)
	{
		n = 2 * n;
		i++;
	}
	printf(" 종이를 %d번 접으면 두께는\n %.0fmm\n %.1fcm\n %.3fm\n %fkm\n", i, n, n / 10.0, n / 1000.0, n / 1000000.0);
	
	printf("\n=%llu억%llu만%llu.%llukm\n", 
		(unsigned long long)n / 100000000000000,
		((unsigned long long)n % 100000000000000)/10000000000,
		((unsigned long long)n % 10000000000)/1000000,
		(unsigned long long)n % 1000000);
	return 0;
}