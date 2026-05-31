/************************************************
파일 이름: germ1.c
파일 내용: 시간당 세균 증식량을 계산하는 프로그램
작성자: 한동희
*************************************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

/*****세균의 초기값과 증식 시간을 입력받지 않은 기본 코딩*****
int main(void)
{
	int germ=10;
	int t = 0;

	while (t < 7)
	{
		germ = germ * 4;
		t++;
	}
	printf("%d시간 뒤 증식된 세균의 양은 %d마리\n", t, germ);

	return 0;
}
**************************************************************/

int main(void)
{
	int germ = 10;
	int t = 0;
	int i = 0;
	printf("초기 배양된 세균의 수와 증식시킬 시간을 입력하시오.(예:10마리,7시간)\n");
	scanf("%d마리,%d시간", &germ, &i);

	printf("\n초기 입력한 세균의 수: %d마리\n",germ);
	while (t < i)
	{
		germ = germ * 4;
		t++;
	}
	
	printf("%d시간 뒤 증식된 세균의 수: %d마리\n\n", t, germ);

	return 0;
}