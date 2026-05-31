#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int factorial(int n)
{
	int i, result = 1; //result는 곱셈으로 계산할 변수이므로 1로 초기화. (덧셈 계산의 경우는 0으로 초기화)

	for (i = 1; i <= n; i++) // for (i = n; i >= 1; i--) 도 가능. 이게 우리가 아는 팩토리얼 계산법.
	{
		result *= i; //result = result * i
	}
	
	return result;
}

int main(void)
{
	int n;
	
	printf("알고 싶은 팩토리얼의 값은? ");
	scanf("%d", &n);
	printf("%d!의 값은 %d 입니다. \n", n, factorial(n));

	return 0;
}