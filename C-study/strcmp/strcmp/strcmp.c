#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main(void)
{
	char s1[80];
	char s2[80];
	int result;

	printf("첫번째 단어를 입력하시오: ");
	scanf("%s", s1);
	printf("두번째 단어를 입력하시오: ");
	scanf("%s", s2);

	result = strcmp(s1, s2);

	printf("strcmp() 결과 = %d\n", result);

	if (result < 0)
		printf("%s가 %s보다 앞에 있습니다.\n", s1, s2);
	else if (result == 0)
		printf("%s와 %s는 서로 일치\n", s1, s2);
	else
		printf("%s가 %s보다 뒤에 있습니다.\n", s1, s2);

	return 0;
}