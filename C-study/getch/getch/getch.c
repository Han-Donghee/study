#include <stdio.h>
#include <conio.h>

int main(void)
{
	int ch;
	// ch = _getche() 로도 실행해보기 --> 에코여부에 차이가 있음.
	while ((ch = _getch()) != '0')
	{
		_putch(ch);
	}
	return 0;
}