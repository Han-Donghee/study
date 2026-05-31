#include <stdio.h>

int main(void)
{
	int a, b, c;
	int cnt = 0; // 만들어진 총 삼각형의 개수를 구하기 위한 변수

	for (a = 1; a <= 100; a++)
	{
		for (b = a; b <= 100; b++)
		{
			for (c = b; c <= 100; c++)
			{
				if ((a* a + b * b) == c * c)
				{
					printf("(%d,%d,%d)\n", a, b, c);
					cnt++; // 삼각형이 하나 발견될때마다 count값을 1씩 추가
				}
			}
		}
	}
	printf("직각삼각형의 개수: %d개", cnt);
	return 0;

}