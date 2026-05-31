/**********************************************
파일 이름: cal2.c
파일 내용: 조건에 따라 연산을 처리하는 프로그램
작성자: 한동희
***********************************************/

#define _CRT_SECURE_NO_WARNINGS //scanf 보안 관련 경고문구 삭제하는 전처리.
#include <stdio.h>

int main(void)
{
	char op;
	int x, y, result;
	int val=1; //변수를 추가해 이 값이 1이면 정상출력, 0이면 출력을 하지 못하게 하도록 함.

	printf("산술연산자 또는 비트연산자를 입력하시오(예: +): "); //연산자를 먼저 입력받기
	scanf("%c", &op);
	
	/*	핵심 논리
		입력받은 연산자를 비트 연산자와 산술 연산자, 없는 연산자 3가지 경우의 수로 나누기.
		비트 연산자는 16진수로 값을 입출력, 산술 연산자는 10진수로 값을 입출력하고, 연산자가 없는 경우 값을 출력하지 않도록 하기 위함.	*/
	
	if (op == '&' || op == '|' || op == '^') //경우 1. 비트 연산자
	{
		printf("첫 번째 숫자를 16진수로 입력하시오.(예: FF) >> "); //16진수 입력
		scanf("%X", &x);
		printf("%c", op);
		printf("두 번째 숫자를 16진수로 입력하시오. >> %X %c ", x, op);
		scanf("%X", &y);

		//결과 계산 후 변수에 저장
		if (op == '&')
			result = x & y;

		else if (op == '|')
			result = x | y;

		else //(op == '^')
			result = x ^ y;

		printf("%X %c %X = %X", x, op, y, result); //16진수 출력

	}
	else if (op == '+' || op == '-' || op == '*' || op == '/' || op == '%') //경우 2. 산술 연산자
	{
		printf("첫 번째 숫자를 입력하시오. >> "); //10진수 입력
		scanf("%d", &x);
		
		printf("두 번째 숫자를 입력하시오. >> %d %c ", x, op);
		scanf("%d", &y);

		//결과 계산 후 변수에 저장
		if (op == '+')
		{
			result = x + y;
		}
		else if (op == '-')
		{
			result = x - y;
		}
		else if (op == '*')
		{
			result = x * y;
		}
		else if (op == '/')
		{
			if (y == 0) //run-time error 방지(0으로 나누기)
			{
				printf("0으로 나눌 수 없습니다.\n");
				val = 0; //변수 PrtSwitch를 0으로 변경 --> 계산결과를 출력하지 않도록 함.
			}
			else
			{
				result = x / y;
			}
		}
		else //(op == '%')
		{
			if (y == 0) //run-time error 방지(0으로 나누기)
			{
				printf("0으로 나눌 수 없습니다.\n");
				val = 0; //변수 PrtSwitch를 0으로 변경 --> 계산결과를 출력하지 않도록 함.
			}
			else
			{
				result = x % y;
			}
		}
		if (val == 1) //PrtSwitch==1 인 경우에만 계산결과를 출력하도록 하는 조건문
		{
			printf("%d %c %d = %d", x, op, y, result); //10진수 출력
		}
	}
	else //경우 3. 지원하지 않는 연산자
	{
		printf("지원되지 않는 연산자입니다.\n"); 
	}


	return 0;
}

//과제1: 지원하지 않는 연산자가 떴을 때 디버그 에러가 뜨지 않도록 수정. 완료.
//과제2: 도전문제도 추가해서 풀기. USB 가져와서 다음 수업시간에 직접 실행해보기. 완료.