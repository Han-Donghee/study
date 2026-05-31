#include <stdio.h>
#include <stdlib.h> //rand()의 원형 정의
#include <time.h>

#define MAX 45

int main(void)
{
	int i;
	srand((unsigned)time(NULL)); //시드값으로 현재 시각을 적용 ==> 시드값이 랜덤하게 배정됨.
	for (i = 0; i < 6; i++)
	{
		printf("%d ", 1+rand()%45); //1~45까지 45개의 무작위 수를 출력하기 위해 1+rand()%45 형태로 계산.
	}
	printf("\n");

	return 0;
}

/*아직 해결하지 못한 문제
1. 난수가 겹칠 수 있음
2. 겹치는 난수 검사는 뒤에서 학습하는 배열을 사용하는 것이 최선
*/