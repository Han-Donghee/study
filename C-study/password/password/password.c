#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void)
{
	int lcase_count = 0;
	int ucase_count = 0;
	int num_count = 0;
	int len = 0;
	char password[100];
	
	printf("암호를 입력하시오: ");
	gets_s(password, sizeof(password));

	len = strlen(password); //strlen(): 문자열의 길이.
	if (len < 7) 
	{
		printf("지정한 암호의 글자수가 너무 적습니다.");
		exit(1);
	}
	for (int i = 0; i < len; i++)
	{
		if (islower(password[i])) ++lcase_count;
		if (isupper(password[i])) ++ucase_count;
		if (isdigit(password[i])) ++num_count;
	}
	if (lcase_count > 0 && ucase_count > 0 && num_count > 0)
		printf("적절한 암호입니다.");
	else
		printf("적절한 암호가 아닙니다.");
	
	int punct;
	punct = ispunct('.');
	printf("punct('.') = %d\n", ispunct('.'));
	
	return 0;
}