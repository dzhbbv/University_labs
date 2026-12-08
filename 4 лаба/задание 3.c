#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 5
#define M 3

void print_matrix(int arr[N][M]);
int int_random(int s, int e);

int main(void) {
    srand(time(NULL));
    int minimum[N];
    int max_min = 0, nomer_stroki = -1;

    int arr[N][M];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = int_random(-50, 50);
            printf("%4d");
        } printf("\n");
    }

    for (int i = 0; i < N; i++) {
        minimum[i] = arr[i][0];

        for (int j = 1; j < M; j++)
            if (arr[i][j] < minimum[i])
                minimum[i] = arr[i][j];

        if (minimum[i] < 0 &&
            (nomer_stroki == -1 || minimum[i] > max_min)) {
            max_min = minimum[i];
            nomer_stroki = i;
        }
    }

    printf("\nИсходный массив:\n");
    print_matrix(arr);

    printf("\nПромежуточный массив минимальных отрицательных элементов:\n");
    for (int i = 0; i < N; i++) {
        if (minimum[i] >= 0)
            printf("нет ");
        else
            printf("%d ", minimum[i]);
    }
    printf("\n");

    if (nomer_stroki == -1)
        printf("В массиве нет отрицательных элементов.\n");
    else {
        printf("Максимальный из минимальных отрицательных элементов: %d\n", max_min);
        printf("Номер строки: %d\n", nomer_stroki + 1);
    }

    return 0;
}

void print_matrix(int arr[N][M]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            printf("%d ", arr[i][j]);
        printf("\n");
    }
}

int int_random(int s, int e) {
    return rand() % (e - s + 1) + s;
}