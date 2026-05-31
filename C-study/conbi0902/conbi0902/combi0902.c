#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int factorial(int n)
{
	int i, result = 1;

	for (i = n; i >= 1; i--)
	{
		result *= 1;
	}
	return result;
}
//팩토리얼 값을 이용하여서 조합값을 계산
int combination(int n, int r)
{
	return(factorial(n) / (factorial(r) * factorial(n - r)));
}
//사용자로부터 값을 입력받아서 반환
int get_integer(void)
{
	int n;

	printf("정수를 입력하시오: ");
	scanf("%d", &n);

	return n;
}
int main(void)
{
	int a, b;

	a = get_integer();
	b = get_integer();
	//get_integer()를 2번 호출하여 사용자로부터 정수를 입력받는다.

	printf("C(%d, %d) = %d \n", a, b, combination(a, b));
	//combination()을 호출하여 a개에서 b개를 선택하는 경우의 수를 구한다. combination() 함수가 반환하는 값을 printf()를 이용하여 화면에 출력한다.

	return 0;
}