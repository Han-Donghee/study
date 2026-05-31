/*****************************************************
파일 이름: fold2.c
파일 내용: while문을 이용해 종이의 두께를 구하는 프로그램.
작성자: 한동희
*****************************************************/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	int i = 1;
	double n = 1.0;
   
    double km;
    unsigned long long km_int;
    double fraction;
    unsigned long long fraction_micro;

    unsigned long long eok;
    unsigned long long man;
    unsigned long long il;

	while (i <= 59) //최대 59번. 그 이상 접으면 억 단위 초과.
    {
        n = 2 * n;
        printf("\n종이를 %d번 접으면\n", i);
        printf(" %.0fmm\n", n);
        printf(" %.2fcm\n", n / 10.0);
        printf(" %.3fm\n", n / 1000.0);
        printf(" %.6fkm\n", n / 1000000.0);

        // 거리 단위 변환을 위한 분해
        km = n / 1000000.0;
        km_int = (unsigned long long)km;
        fraction = km - km_int;
        fraction_micro = (unsigned long long)(fraction*1000000+0.5); 
        // fraction*1,000,000으로 소수부를 정수로 표현하고, 여기에 0.5를 더함으로써 반올림 역할을 수행.

        //억,만,일 단위
        eok = km_int / 100000000;
        man = (km_int % 100000000) / 10000;
        il = km_int % 10000;
        
        printf("\n => %llu억%llu만%llu.%06llukm\n\n", eok, man, il, fraction_micro);
        i++;
	}   
	return 0;
}

/***************************************************************
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    int i = 1;
    double n = 1.0;

    while (i <= 50)
    {
        n = 2 * n;
        printf("종이를 %d번 접으면\n", i);
        printf(" %.0fmm\n", n);
        printf(" %.2fcm\n", n / 10.0);
        printf(" %.3fm\n", n / 1000.0);
        printf(" %.6fkm\n", n / 1000000.0);

        // 거리 단위 변환을 위한 분해
        unsigned long long dist_mm = (unsigned long long)n;
        unsigned long long dist_km = dist_mm / 1000000;

        unsigned long long eok = dist_km / 100000000;
        unsigned long long man = (dist_km % 100000000) / 10000;
        unsigned long long il = dist_km % 10000;
        unsigned long long small = dist_mm % 1000000;

        printf(" => %llu억%llu만%llu.%llukm\n\n", eok, man, il, small);

        i++;
    }

    return 0;
}
이 코딩은 소수점 이하 자릿수가 6자리가 아닌 수에 대해 부정확하게 나오는 문제가 있다.
예를 들면 2mm의 경우 0억0천0.2km로 출력된다. 이는 분명하게 논리 오류이다.
이런 문제를 해결하려면 어떻게 코딩해야할까?
**********************************************************************/