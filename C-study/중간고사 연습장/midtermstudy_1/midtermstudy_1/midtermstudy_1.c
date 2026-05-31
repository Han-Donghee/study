#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int a, b;

	printf("정수 a를 입력하시오: ", &a);
	printf("정수 b를 입력하시오: ", &b);
	scanf("%d", &a);
	scanf("%d", &b);
	
	printf("%d와 %d의 합은 %d이다.\n", a, b, a + b);

	return 0;
}