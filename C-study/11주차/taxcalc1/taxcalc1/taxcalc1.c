#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main(void)
{
    int income = 0, deduct = 0;
    double tax_rate = 0.0;

    printf("과세 표준: ");
    scanf("%d", &income);

    if (income < 12000000)
    {
        tax_rate = 0.06;
        deduct = 0;
    }
    else if (income < 46000000)
    {
        tax_rate = 0.15;
        deduct = 1080000;
    }

    else if (income < 88000000)
    {
        tax_rate = 0.24;
        deduct = 5220000;
    }
    else if (income < 150000000)
    {
        tax_rate = 0.35;
        deduct = 14900000;
    }
    else if (income < 300000000)
    {
        tax_rate = 0.38;
        deduct = 19400000;
    }
    else if (income < 500000000)
    {
        tax_rate = 0.40;
        deduct = 25400000;
    }
    else if (income < 1000000000)
    {
        tax_rate = 0.42;
        deduct = 35400000;
    }
    else //(income >1000000000)
    {
        tax_rate = 0.45;
        deduct = 65400000;
    }

    printf("소득세율: %d%%\n", (int)(tax_rate * 100));
    printf("(공제전)소득세: %d\n", (int)(income * tax_rate));
    printf("누진공제액: %d\n", deduct);
    printf("산출세액: %d\n", (int)(income * tax_rate) - deduct);

    return 0;
}



