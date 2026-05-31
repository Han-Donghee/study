#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	float far, cel; //화씨와 섭씨에 대한 변수를 2Byte짜리 자료형인 float으로 정의

	printf("화씨온도를 입력하시오: ");
	scanf("%f", &far);

	cel = 5*(far - 32)/9; //화씨 -> 섭씨 변환식
	// cel = 5/9*(far-32); 로 계산하면 (far-32)가 분모로 계산되어 결과값이 달라짐.

	printf("섭씨온도는 %.2f도 입니다.\n", cel);

	return 0;
}