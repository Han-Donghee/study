/***이 주석은 절대 변경하지 말 것!***
파일 이름: charclass.c
파일 내용: 문자들을 분류하는 프로그램
작성자: 한동희
*************************************/

#include <stdio.h>

int main(void)
{
	char ch;

	printf("문자를 입력하시오: ");
	ch = getchar();

	if (ch >= 'A' && ch <= 'Z') //ch에 대입된 문자들은 아스키코드로 변환되므로 ch의 크기를 비교할 수 있다.
		printf("%c는 대문자입니다.\n", ch);
	else if (ch >= 'a' && ch <= 'z')
		printf("%c는 소문자입니다.\n", ch);
	else if (ch >= '0' && ch <= '9')
		printf("%c는 숫자입니다.\n", ch);
	else
		printf("%c는 기타문자입니다.\n", ch);
	
	return 0;
}