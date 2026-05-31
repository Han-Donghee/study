#include <stdio.h>
int main(void)
{
	int x = 10, y = 10;

	printf("x=%d\n", x); 
	printf("++x의 값=%d\n", ++x); // ++x(x=x+1)연산이 문장 실행 전에 적용됨.(이 문장에도 ++x가 적용됨.)
	printf("x=%d\n\n", x); // 결과값 역시 동일함.

	printf("x=%d\n", y);
	printf("y++의 값=%d\n", y++); // y값이 연산이 실행되지 않고 그대로 적용됨.
	printf("y=%d\n\n", y); //이전 문장에서는 y값이 그대로 적용되고, 이 문장에서 y++(y=y+1)이 적용됨.

	return 0;
}