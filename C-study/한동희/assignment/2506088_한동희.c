#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>  

int power(int base, int power_raised) {
    int result = 1;

    for (int i = 0; i < power_raised; i++) {
        result *= base;
    }
    return result;
}

int main() {
    int a, b;

    while (1) {
        printf("\n지수 계산 프로그램(종료하려면 0을 입력하시오.)\n");

        printf("밑수: ");
        scanf("%d", &a);

        if (a == 0) {
            printf("밑수가 0이므로 프로그램을 종료합니다.\n");
            break;
        }

        printf("지수: ");
        scanf("%d", &b);

        int result = power(a, b);
        printf("결과: %d^%d = %d\n", a, b, result);
    }

    return 0;
}
