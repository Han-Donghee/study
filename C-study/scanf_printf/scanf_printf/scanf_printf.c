#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	char name[100];
	char address[100];

	printf("이름을 입력하시오: ");
	scanf("%s", name);
	//gets_s(name, sizeof(name));
	printf("현재 거주하는 주소를 입력하시오: ");
	scanf("%s", address); //scanf()는 한 줄이 아닌 한 단어가 들어감.
	//gets_s(address, sizeof(address));

	printf("안녕하세요, %s에 사는 %s씨\n", address, name);
	
	return 0;
}