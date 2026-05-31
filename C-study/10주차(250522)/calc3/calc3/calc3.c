#include <stdio.h>

int main(void)
{
	char op;
	int x, y, result;
	int val = 0;

	printf("수식을 입력하시오(예: 2 + 5) >> ");
	scanf_s("%d %c %d", &x, &op,&y, sizeof(op));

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
		if (y != 0)
		{
			result = x / y;
		}
		else
			printf("0으로는 나눌 수 없습니다.\n");
	}
	else if (op == '%')
	{
		if (y != 0)
		{
			result = x % y;
		}
		else
			printf("0으로는 나눌 수 없습니다.\n");
	}
	
	else if (op == '&')
	{
		result = x & y;
	}
	
	else if (op == '|')
	{
		result = x | y;
	}
	
	else if (op == '^')
	{
		result = x ^ y;
	}
	else
	{
		printf("지원되지 않는 연산자입니다. \n");
		val = 1;
	}
	if (val == 0)
	{
		printf("%d %c %d = %d \n", x, op, y, result);
	}

	return 0;
}