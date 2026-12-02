#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 11
#define COLS 4

int main() {
	setlocale(LC_CTYPE, ".UTF-8");

	int pupils[ROWS][COLS];
	int i, j;
	int sum = 0;

	srand(time(NULL));

	printf("количество учеников в классах:\n\n");

	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			pupils[i][j] = 15 + rand() % 16;
			printf("%5d", pupils[i][j]);
		}
		printf("\n");
	}
	for (j = 0; j < COLS; j++) {
		sum += pupils[4][j];
	}
	printf("\nОбщее количество учеников в 5-х классах: %d\n", sum);
	
	return 0;
}