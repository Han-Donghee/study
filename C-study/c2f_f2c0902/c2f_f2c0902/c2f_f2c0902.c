#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printmenu() //메뉴판을 프린트 해주는 함수
{
	printf("==========================\n");
	printf(" 'c' 섭씨온도에서 화씨온도로 변환\n");
	printf(" 'f' 화씨온도에서 섭씨온도로 변환\n");
	printf(" 'q' 종료\n");
	printf("==========================\n");

}

double C2F(double c_temp) //섭씨 => 화씨 변환 함수
{
	return (9.0 / 5.0) * c_temp + 32;
}

double F2C(double f_temp) //화씨 => 섭씨 변환 함수
{
	return (f_temp - 32.0) * 5.0/9.0;
}

int main(void)
{
	char choice;
	double temp;

	while (1)
	{
		printmenu();
		printf("메뉴에서 선택하세요: ");
		//scanf(" %c", &choice);
		choice = getchar(); //choice 변수에는 문자 1개만 들어갔지만, getchar()에는 문자 1개와 엔터(\n) 2가지가 입력 버퍼에 들어가있는 상태.
		//choice = _getch(); //문자를 입력하면 엔터키 없이도 바로 실행됨. 그러나 다음줄로 넘어가지는 않음.
		printf("\n");
		if (choice == 'q')
		{
			break;
		}
		else if (choice == 'c')
		{
			printf("섭씨온도: ");
			scanf("%d", &temp);
			printf("화씨온도: %lf \n\n", C2F(temp));
		}
		else if (choice == 'f')
		{
			printf("화씨온도: ");
			scanf("%d", &temp);
			printf("섭씨온도: %lf \n\n", F2C(temp));
		}
		//getchar(); //getchar() 함수 사용 시 엔터키 문자를 삭제하기 위하여 필요! 입력버퍼에 남아있는 엔터(\n)를 실행함으로써 입력버퍼를 처음상태와 동일하게 만듦.
	}
	
	return 0;
}

/******************************************************************************
getchar()와 scanf()의 차이점
	사용자가 c[Enter}를 입력했다면
	scanf("%c",&choice); - 'c'를 읽음 - '\n' 남음 - choice ='\n' 읽음(문제발생)
	scanf(" %c",&choice); - 'c'를 읽음('\n' 무시) - 버퍼 비움 - 문제 해결
	choice = getchar(); - 'c'를 읽음 - '\n' 남음 - choice = '\n' 읽음(문제발생)

	결론: scanf 사용할 때 형식 지정자 앞에 공백을 넣으면, 입력버퍼에 남아있는 모든 공백 문자를 무시함.
*******************************************************************************/