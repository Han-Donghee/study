#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define SIZE 10

int binary_search(int list[], int n, int key);

int main(void) {
	int key, i, j, k, least, temp;
	int grade[SIZE];
	srand((unsigned)time(NULL));
	
	for (i = 0; i < SIZE; i++)
	{
		if (i % 2 == 0)
			grade[i] = (i * (rand() % 4 + 8)) / 2;
		else
			grade[i] = (i * (rand() % 5 + 1));
	}
	for (j = 0; j < SIZE - 1; j++)
	{
		least = j;

		for (k = j + 1; k < SIZE; k++)
			if (grade[k] < grade[least])
				least = k;
		temp = grade[j];
		grade[j] = grade[least];
		grade[least] = temp;
	}
	for (j = 0; j < SIZE; j++)
		printf("%d ", grade[j]);
	printf("\n\n");

	printf("탐색할 값을 입력하시오: ");
	scanf("%d", &key);
	printf("탐색 결과= %d\n", binary_search(grade, SIZE, key));

	return 0;
}

int binary_search(int list[], int n, int key)
{
	int low, high, middle;

	low = 0;
	high = n - 1;

	while (low <= high) {
		printf("[%d %d]\n", low, high);
		middle = (low + high) / 2;
		if (key == list[middle])
			return middle;
		else if (key > list[middle])
			low = middle + 1;
		else
			high = middle - 1;
	}
	return -1;
}