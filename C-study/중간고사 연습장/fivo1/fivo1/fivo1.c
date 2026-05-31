#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int a=0 ,c = 0;
	int b = 1;
	int i,n;
	
	printf("몇번째 항까지 입력할까요? : ");
	scanf("%d", &n);
	printf("\n%d %d ", a, b);

	for (i = 0;i < n-1;i++) // 1번째 항은 b의 값과 같으므로 2번째 항부터 반복. 따라서 반복횟수를 1 줄여줌으로써 n번째 항까지 출력하도록 실행.
	{
		c = b + a;
		printf("%d ", c);
		a = b;
		b = c;
	}

	return 0;
}