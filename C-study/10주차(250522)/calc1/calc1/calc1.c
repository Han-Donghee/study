/**********************************************
파일 이름: cal1.c
파일 내용: 조건에 따라 산술을 처리하는 프로그램
작성자: 한동희
***********************************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	char op;
	int x, y, result;
	
	printf("연산자를 입력하시오(예: +): ");
	scanf("%c", &op);
	if (op == '&' || op == '|' || op == '^')
	{
		printf("첫 번째 숫자를 입력하시오.(예: ff) >> ");
		scanf("%x", &x);
		printf("%c", op);
		printf("두 번째 숫자를 입력하시오. >> %x %c ", x, op);
		scanf("%x", &y);

		if (op == '&')
			result = x & y;

		else if (op == '|')
			result = x | y;

		else
			result = x ^ y;
		
		printf("%x %c %x = %x", x, op, y, result);

	}
	else if (op == '+' || op == '-' || op == '*' || op == '/' || op == '%')
	{
		printf("첫 번째 숫자를 입력하시오. >> ");
		scanf("%d", &x);
		printf("%c", op);
		printf("두 번째 숫자를 입력하시오. >> %d %c ", x, op);
		scanf("%d", &y);

		if (op == '+')
			result = x + y;

		else if (op == '-')
			result = x - y;

		else if (op == '*')
			result = x * y;

		else if (op == '/')
			result = x / y;

		else
			result = x % y;

		printf("%d %c %d = %d", x, op, y, result);
	}
	else
		{
			printf("지원되지 않는 연산자입니다.");
		}


	return 0;

	
}

//과제1: 지원하지 않는 연산자가 떳을 때 디버그 에러가 뜨지 않도록 수정.
//과제2: 도전문제도 추가해서 풀기. USB 가져와서 다음 수업시간에 직접 실행해보기.