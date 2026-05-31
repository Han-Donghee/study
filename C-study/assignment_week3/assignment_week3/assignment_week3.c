/*****************************************************************************************************
파일명: assignment_week3.c
파일내용: 수학 공식 계산 프로그램(3주차 과제)
작성자: 한동희
이 파일의 저작권은 작성자 본인에게 있으며, 본 코드는 logic 동아리 부원들을 위해 제작되었음을 밝힙니다.
답변해드리는건 안귀찮으니까 원활한 스터디를 위해 모르는 부분은 **반드시!!** 질문하시기 바랍니다.
******************************************************************************************************/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int menu(void)
{
	int n;
	printf("1. 팩토리얼(n!)\n"); // 예) 4! = 4*3*2*1 = 24
	printf("2. 싸인(sin)\n"); 
	printf("3. 로그(base 10)\n"); //상용로그
	printf("4. 제곱근\n");
	printf("5. 순열(nPr)\n");
	printf("6. 조합(nCr)\n");
	printf("7. 코사인(cos)\n");
	printf("8. 탄젠트(tan)\n");
	printf("9. 종료\n");
	printf("선택해주세요: ");
	scanf("%d", &n);
	return n;
}

void factorial() //팩토리얼
{	
	long long n, result = 1, i;
	
	
	printf("정수를 입력하시오: ");
	scanf("%lld", &n);
	for (i = 1; i <= n; i++)
	{
		result = result * i;
	}
	printf("결과 = %lld\n\n", result);
		
}

long long factorial_2(long long n) //순열,조합 계산을 위한 팩토리얼 함수
{
	long long result = 1, i;

	for (i = 1; i <= n; i++)
	{
		result = result * i;
	}
	
	return result;
}


void sine() //싸인
{
	double a,b, result;
	printf("각도를 입력하시오: ");
	scanf("%lf", &a);
	
	b = a * 3.14159265358979323846264332 / 180; 
	//기본적으로 C에서 각도는 라디안 단위로 계산하기 때문에 우리가 아는 육십분법에서 라디안으로 변환하는 공식
	
	result = sin(b);
	printf("결과 = %lf\n\n", result);
}

void logBase10() //상용로그
{
	double a, result;
	printf("실수값을 입력하시오: ");
	scanf("%lf", &a);
	if (a <= 0.0)
	{
		printf("오류\n");
	}
	else
	{
		result = log10(a);
		printf("결과 = %lf\n\n", result);
	}
}

void roote() //제곱근
{
	double a, result;
	printf("실수값을 입력하시오: ");
	scanf("%lf", &a);
	if (a <= 0)
	{
		printf("오류\n");
	}
	else
	{
		result = sqrt(a);
		printf("결과 = %lf\n\n", result);
	}
}

void permu() //순열
{
	int n = 0, r = 0;
	long long result;
	
	printf("계산할 두 정수값을 입력하시오.(nPr= n,r): ");
	scanf("%d,%d", &n, &r);
	
	if (n <= 0 || r <= 0)
	{
		printf("오류\n");
	}
	else
	{
		result = factorial_2(n) / factorial_2(n-r);
		printf("결과 = %lld\n\n", result);
	}
}
void combi() //조합
{
	int n = 0, r = 0;
	long long result;
	printf("계산할 두 정수값을 입력하시오.(nCr= n,r): ");
	scanf("%d,%d", &n, &r);
	if (n <= 0 || r <= 0)
	{
		printf("오류\n");
	}
	else
	{
		result = factorial_2(n) / (factorial_2(n - r)*factorial_2(r));
		printf("결과 = %lld\n\n", result);
	}
}
void cosin() //코싸인
{
	double a, b, result;
	printf("각도를 입력하시오: ");
	scanf("%lf", &a);
	
	b = a * 3.14159265358979323846264332 / 180;
	result = cos(b);
	printf("결과 = %lf\n\n", result);
}

void tanzent() //탄젠트
{
	double a, b, result;
	printf("각도를 입력하시오: ");
	scanf("%lf", &a);
	
	b = a * 3.14159265358979323846264332 / 180;
	result = tan(b);
	printf("결과 = %lf\n\n", result);
}

int main(void)
{
	while (1)
	{
		switch (menu()) //menu() 함수를 Call By Value 형식으로 호출.
		{
		case 1:
			factorial(); //팩토리얼 --> factorial() 함수를 Call By Value 형식으로 호출.
			break;
		case 2:
			sine(); //싸인-- > sine() 함수를 Call By Value 형식으로 호출. 아래도 전부 다 같은 방식으로 조건별로 함수 출력.
			break;
		case 3:
			logBase10();
			break;
		case 4:
			roote();
			break;
		case 5:
			permu();
			break;
		case 6:
			combi();
			break;
		case 7:
			cosin();
			break;
		case 8:
			tanzent();
			break;
		case 9:
			printf("종료합니다.\n");
			return 0;
		default:
			printf("잘못된 선택입니다.\n");
			break;
		}

	}
}