#include <stdio.h>

int main(void)
{
	char data = 'a';
	char key = 0xff;
	char encrypted_data, orig_data;

	printf("원래의 문자=%c\n", data);

	encrypted_data = data ^ key;
		printf("암호화된 문자=%c  \n", encrypted_data);

		orig_data = encrypted_data ^ key;
		printf("복원된 문자=%c\n", orig_data);

		return 0;
}