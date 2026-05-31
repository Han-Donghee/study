/***************************************************************
파일 이름: grade.c
파일 내용: 성적을 받아 학점을 부여하는 프로그램(250522 수업실습)
작성자: 한동희
****************************************************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int score;
	printf("성적을 입력하시오: ");
	scanf("%d", &score);
	
	if (score >= 90)
	{
		if (score >= 95)
			printf("합격: 학점 A+\n");
		else
			printf("합격: 학점 A0\n");
	}
	else if (score >= 80)
	{
		if (score >= 85)
			printf("합격: 학점 B+\n");
		else
			printf("합격: 학점 B0\n");
	}
	else if (score >= 70)
	{
		if (score >= 75)
			printf("합격: 학점 C+\n");
		else
			printf("합격: 학점 C0\n");
	}
	
	else if (score >= 60)
	{
		if (score >= 65)
			printf("합격: 학점 D+\n");
		else
			printf("합격: 학점 D0\n");
	}
	else
		printf("불합격: 학점 F\n");

	return 0;
}