#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 5
#define M 3

int int_random(int s, int e);
void print_matrix(int arr[N][M]);
void sortirovka_stolbcov(int arr[N][M]);
void bubble_sort_decrease(int arr[], int size);

int main(void) {
    srand(time(NULL));
    int arr[N][M];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = int_random(-50, 50);
        }
    }

    printf("\nИсходный массив:\n");
    print_matrix(arr);

    sortirovka_stolbcov(arr);
    printf("\nПосле сортировки столбцов по убыванию:\n");
    print_matrix(arr);

    return 0;
}

void print_matrix(int arr[N][M]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            printf("%5d", arr[i][j]);
        printf("\n");
    }
}

void bubble_sort_decrease(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                int x = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = x;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

void sortirovka_stolbcov(int arr[N][M]) {
    int col[N];
    
    for (int j = 0; j < M; j++) {
        for (int i = 0; i < N; i++) {
            col[i] = arr[i][j];
        }

        bubble_sort_decrease(col, N);

        for (int i = 0; i < N; i++) {
            arr[i][j] = col[i];
        }
    }
}

int int_random(int s, int e) {
    return rand() % (e - s + 1) + s;
}