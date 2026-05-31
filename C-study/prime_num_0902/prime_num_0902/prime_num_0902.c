#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int get_integer(void)
{
	int n;

	printf("정수를 입력하시오: ");
	scanf("%d", &n);

	return n;
}

int is_prime(int n) //prime인지를 확인해주는 함수 생성
{
	int i;

	for (i = 2; i < n; i++) //1이나 자기자신으로 나누면 모든 수가 다 나누어떨어지기 떄문에 i=2 부터 i= n-1 까지만 계산
	{
		if (n % i == 0)
		{
			return 0;
		}
	}

	return 1;
}

int main(void)
{
	int n;
	n = get_integer();

	if (is_prime(n) == 1)
	{
		printf("%d은(는) 소수입니다.\n", n);
	}
	else
	{
		printf("%d은(는) 소수가 아닙니다.\n", n);
	}

	return 0;
}