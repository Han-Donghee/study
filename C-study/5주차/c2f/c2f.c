#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	float far, cel;

	printf("섭씨온도를 입력하시오: ");
	scanf("%f", &cel);

	far = cel*9/5+32;

	printf("화씨온도는 %.2f도 입니다.\n", far);

	return 0;
}