#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 5
#define M 3

int int_random(int s, int e);
void print_arr(int arr[N]);
void print_matrix(int arr[N][M]);
void obratnaya_perestanovka(int arr[], int size);
void obratnaya_perestanovka_stolbcov(int arr[N][M]);

int main(void) {
    srand(time(NULL));
    int arr[N];
    int arr2[N][M];

    for (int i = 0; i < N; i++) arr[i] = int_random(-50, 50);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr2[i][j] = int_random(-50, 50);
        }
    }

    printf("Исходный одномерный массив:\n");
    print_arr(arr);

    obratnaya_perestanovka(&arr[N/2], N - N/2);
    printf("После обратной перестановки:\n");
    print_arr(arr);

    printf("\nИсходный двумерный массив:\n");
    print_matrix(arr2);

    obratnaya_perestanovka_stolbcov(arr2);
    printf("\nПосле обратной перестановки в каждом столбце:\n");
    print_matrix(arr2);

    return 0;
}

void print_arr(int arr[N]) {
    for (int i = 0; i < N; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void print_matrix(int arr[N][M]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            printf("%4d ", arr[i][j]);
        printf("\n");
    }
}

void obratnaya_perestanovka(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

void obratnaya_perestanovka_stolbcov(int arr[N][M]) {
    int start = N / 2;
    int count = N - start; 

    for (int j = 0; j < M; j++) {
        for (int i = 0; i < count / 2; i++) {
            int temp = arr[start + i][j];
            arr[start + i][j] = arr[N - 1 - i][j];
            arr[N - 1 - i][j] = temp;
        }
    }
}

int int_random(int s, int e) {
    return rand() % (e - s + 1) + s;
}