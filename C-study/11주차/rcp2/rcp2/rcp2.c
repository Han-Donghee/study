#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h> 
#include <time.h> //함수 time() 을 가져오기 위한 헤더 파일
#include <stdlib.h> //표준 라이브러리 헤더 파일(srand, rand 가져오기 위함)

int main(void)
{
	
	int user;
	int com = rand() % 3 + 1; 
	srand((unsigned)time(NULL));

	printf("가위(1), 바위(2), 보(3) > ");
	scanf("%d", &user);

	if (com == 1)
	{
		printf("컴퓨터는 가위를 선택하였습니다.\n");
	}
	else if (com == 2)
	{
		printf("컴퓨터는 바위를 선택하였습니다.\n");
	}
	else //(com == 3)
	{
		printf("컴퓨터는 보를 선택하였습니다.\n");
	}

	if ((user - com)==1)) || (user == 1 && com == 3))
	{
		printf("당신이 이겼습니다.\n");
	}
	else if (user == com)
	{
		printf("비겼습니다.\n");
	}
	else // ((user < com) || (user == 3 && com == 1))
	{
		printf("컴퓨터가 이겼습니다.\n");
	}

	return 0;
}