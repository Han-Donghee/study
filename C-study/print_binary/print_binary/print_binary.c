/***********************************************
파일명: print_binary.c
파일 내용: 2진수 출력하기(재귀호출 이용) p.389
작성자: 한동희
************************************************/
#define _CRT_SECURE_NO_WARNINGS //안전하지 않은 함수 사용에 대한 경고 메시지 해제
#include <stdio.h> 

void print_binary(int n); //함수 원형 선언

int main(void) 
{
	int num; //정수형 변수 num 선언
	printf("정수를 입력하세요: ");
	scanf("%d", &num);

	print_binary(num); //재귀호출 함수 호출
	printf("\n"); 
	return 0;
}

void print_binary(int x)
{
	printf("binary(%d) 호출\n", x); //디버깅용 출력문
	if (x > 0)
	{
		print_binary(x / 2); //순환 호출 , 재귀호출(recursive call)
		printf("%d", x % 2); //재귀호출이 끝나고 나서 나머지를 출력
	}
}

