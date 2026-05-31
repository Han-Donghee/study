/****************************
Date : 2025.05.11
Source : c_basic_1
Title: C언어의 정석 2장 실습
Author : 한동희
Email: oneeasthee@gmail.com
****************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int age;
	int year;
	
	printf("나이를 입력하시오: ");
	scanf("%d", &age);
	
	year = 2026-age;
	printf("내년 나이: %d\n", ++age);
	printf("태어난 연도: %d\n", year);

	printf("나이: %d\t 연도: %d\n", age, year);

	return 0;
}