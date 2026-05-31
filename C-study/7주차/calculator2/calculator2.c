/************************************************
파일 이름: calculator2.c
파일 내용: 실수 간의 가감승제를 게산하는 프로그램
작성자: 한동희
**************************************************/ 

#define _CRT_SECURE_NO_WARNINGS // scanf 함수의 보안 문제 해결을 위한 전역 정의
#include <stdio.h>

int main(void)
{
	float x; // 첫 번째 실수를 저장할 변수
	float y; // 두 번째 실수를 저장할 변수
	float sum, diff, mul, div; // 두 실수 간의 연산의 결과를 저장하는 변수 목록

	printf("첫 번째 실수를 입력하시오: ");
	scanf("%f", &x); //변수 x의 데이터를 키보드로 입력
	//float 자료형이므로 scanf에 %f 형식 지정자 사용, double 자료형이면 %lf 형식 지정자 사용.
	printf("두 번째 실수를 입력하시오: ");
	scanf("%f", &y); //변수 y의 데이터를 키보드로 입력

	sum = x + y;// 변수 sum에 (x+y)의 결과를 저장
	diff = x - y; // 변수 diff에 (x-y)의 결과를 저장
	mul = x * y; // 변수 mul에 (x*y)의 결과를 저장
	div = x / y; // 변수 div에 (x/y)의 결과를 저장


	printf("두수의 합: %f\n", sum); // 변수 sum의 값을 화면에 출력
	printf("두수의 차: %f\n", diff); // 변수 diff의 값을 화면에 출력
	printf("두수의 곱: %f\n", mul); // 변수 mul의 값을 화면에 출력
	printf("두수의 몫: %f\n", div); // 변수 div의 값을 화면에 출력

	return 0;
}