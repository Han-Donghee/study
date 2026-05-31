#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
	char letter;

	while (1)
	{
		printf("소문자를 입력하시오: ");
		scanf("%c", &letter);

		if (letter == 'Q')
		{
			break; //Q를 입력하면 코드를 종료하도록 함(보초값과 같은 역할)
		}
		if (letter < 'a' || letter>'z') //소문자 a~z가 아닌 문자들은 continue 통해 다시 입력하도록 함.
		{
			continue;
		}
		letter -= 32; //32는 아스키코드로 'a(97)' - 'A(65)' ==> 소문자를 대문자로 변환하는 공식.
		printf("변환된 대문자는 %c입니다.\n", letter);
	}

	return 0;
}