#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int a, b;
	int i = 0;
	int j = 1;
	int result;

	printf("정수 2개를 입력하시오: ");
	scanf("%d %d", &a, &b);
	while (j != 0)
	{
		i++;
		result = (a * i);
		j = result % b;
	}
	printf("%d와 %d의 최소공배수는 %d", a, b, result);
	return 0;
}