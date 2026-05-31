/***********************************************
파일 이름: modulo.c
파일 내용: 초를 시간,분,초로 변환해주는 프로그램
작성자: 한동희
************************************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#define SEC_PER_MINUTE 60 //1분은 60초
#define SEC_PER_HOUR 60*60 // 1시간은 60*60초

int main(void)
{
	int input, hour, minute, second; 
	
	printf("초를 입력하시오 : ");
	scanf("%d", &input); //입력받은 초단위값을 읽는다.

	hour = input / (SEC_PER_HOUR);
	minute = input % (SEC_PER_HOUR) / SEC_PER_MINUTE ;
	second = input % SEC_PER_MINUTE;
	/*입력값을 SEC_PER_HOUR로 나눈 나머지 = 분, 이 값을 SEC_PER_MINUTE으로 나누면 분 값, 
	SEC_PER_MINUTE으로 나눈 나머지는 초 값.*/

	printf("%d초는 %d시간 %d분 %d초입니다. \n",
			input, hour, minute, second);

	return 0;


}


