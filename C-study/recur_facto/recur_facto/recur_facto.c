// 재귀호출(recursive call) 예제
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void print_binary(int x);

long long factorial(int n)
{
	printf("factorial (%d)\n", n);

	if (n <= 1)
		return 1;
	else
		return n * factorial(n - 1); //순환 호출
}

int main(void)
{
	int n = 0;

	printf("정수를 입력하시오 : ");
	scanf("%d", &n);
	printf("%d!은 %d입니다.\n", n, factorial(n));
	return 0;
}

