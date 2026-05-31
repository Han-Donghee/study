/*
파일명: 2506088_한동희_sort.c
파일내용: 선택 정렬, 버블 정렬, 삽입 정렬을 이용해 데이터를 정렬하고 과정을 추적하는 프로그램.
작성자: 2506088_한동희
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define SIZE 10

/*배열 호출(Call by address) --> 원본 배열 값을 바꾸기 위함.*/
// const로 매개변수 배열 정의: Call by value 방식을 차용하여 다른 함수들의 실행에 영향을 주지 않기 위함.
void select_sort(const int arr[], int n) { //선택 정렬(Selection Sort), n은 배열의 길이
	int least, temp, j;
	int arr_2[SIZE] = { 0 };
	for(int k=0;k<n;k++)
	arr_2[k] = arr[k]; //상수형 매개변수로 정의된 배열의 요소들을 변수형 배열에 옮기는 과정
	printf("\n선택 정렬(selection Sort)\n");
	for (int i = 0; i < n - 1; i++) {
		least = i;
		for (j = i + 1; j < n; j++) {
			if (arr_2[j] < arr_2[least]) {
				least = j;
			}
		}
			temp = arr[i];
			arr_2[i] = arr_2[least];
			arr_2[least] = temp;
			printf("%d차 정렬: ", i+1);
			for (j = 0;j < n;j++) printf("%d ", arr_2[j]);
			printf("\n");
	}
	printf("\n최종 정렬: ");
	for (j = 0;j < n;j++) printf("%d ", arr_2[j]);
	printf("\n");
}

void bubble_sort(const int arr[], int n) { //버블 정렬(Bubble Sort)
	int i, j, temp;
	int arr_2[SIZE] = { 0 };
	for (int k = 0;k < n;k++)
		arr_2[k] = arr[k]; //상수형 매개변수로 정의된 배열의 요소들을 변수형 배열에 옮기는 과정
	printf("\n버블 정렬(Bubble Sort)\n");
	for (i = 0; i < n - 1; i++) {
		for (j = 0; j < (n - 1) - i; j++) { //-i : 이미 정렬된 마지막 i개는 비교할 필요 없음
			if (arr_2[j] > arr_2[j + 1]) {
				temp = arr_2[j];
				arr_2[j] = arr_2[j + 1];
				arr_2[j + 1] = temp;
			}
		}
		printf("%d차 정렬: ",i+1);
		for (j = 0;j < n;j++) printf("%d ", arr_2[j]);
		printf("\n");
	}
	printf("\n최종 정렬: ");
	for (j = 0;j < n;j++) printf("%d ", arr_2[j]);
	printf("\n");
}

void insert_sort(const int arr[], int n) { //삽입 정렬(Insertion Sort)
	int key;
	int arr_2[SIZE] = { 0 };
	for (int k = 0;k < n;k++)
	{
		arr_2[k] = arr[k]; //상수형 매개변수로 정의된 배열의 요소들을 변수형 배열에 옮기는 과정
	}
	printf("\n삽입 정렬(Insertion Sort)\n");
	for (int i = 1; i < n; i++) {
		key = arr_2[i]; //삽입할 값 지정
		int j = i - 1;
		printf("삽입할 key값: arr[%d] = %d\n", i, arr_2[i]);
		while (j >= 0 && arr_2[j] > key) { //key보다 큰 값을 한 칸씩 뒤로 이동
			arr_2[j + 1] = arr_2[j];
			j--;
		}
		arr_2[j + 1] = key; //key값 삽입
		printf("%d차 정렬: ",i);
		for (j = 0;j < n;j++) printf("%d ", arr_2[j]);
		printf("\n");
	}
	printf("\n최종 정렬: ");
	for (int j = 0;j < n;j++) printf("%d ", arr_2[j]);
	printf("\n");
}

int main(void)
{	
	int i;
	int list[SIZE];
	srand((unsigned)time(NULL));
	printf("랜덤 배열 10개 생성: ");
	for (i = 0;i < SIZE;i++) {
		list[i] = rand() % 100 + 1 + i;
		printf("%d ", list[i]);
	}
	printf("\n\n");
	select_sort(list, SIZE);
	bubble_sort(list, SIZE);
	insert_sort(list, SIZE);

}