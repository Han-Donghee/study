// 막대 from에 쌓여있는 n개의 원판을 막대 to로 옮기는 함수
void hanoi(int n, char from, char to, char aux) 
{
	if (n == 1) 
	{
		// 원판이 하나일 때는 그냥 from에서 to로 옮기면 된다.
		printf("원판 1을 %c에서 %c으로 옮긴다.\n", from, to);
	}
	// n-1개의 원판을 from에서 aux로 옮긴다.
	hanoi(n - 1, from, aux, to);
	// 가장 큰 원판을 from에서 to로 옮긴다.
	printf("원판 %d을 %c에서 %c으로 옮긴다.\n", n, from, to);
	// n-1개의 원판을 aux에서 to로 옮긴다.
	hanoi(n - 1, aux, to, from);
}
