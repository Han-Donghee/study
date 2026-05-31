#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	double m, v, E;
	printf("질량과 속도를 입력하시오: ");
	scanf("%lf, %lf", &m, &v);
	
	E = m * v * v / 2.0;

	printf("운동에너지는 %lf 입니다.", E);
	return 0;





}