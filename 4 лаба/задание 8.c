#include <stdio.h>
#define N 5
#define M 3

void print_matrix(int arr[N][M]);
void sortirovka_stolbcov(int arr[N][M]);

int main(void) {
    int arr[N][M] = {
        {12, 5, 8},
        {4, 19, 15},
        {7, 13, 1},
        {10, 2, 18},
        {21, 9, 6}
    };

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

void sortirovka_stolbcov(int arr[N][M]) {
    for (int j = 0; j < M; j++)
        for (int i = 0; i < N - 1; i++)
            for (int k = 0; k < N - 1 - i; k++)
                if (arr[k][j] < arr[k + 1][j]) {
                    int temp = arr[k][j];
                    arr[k][j] = arr[k + 1][j];
                    arr[k + 1][j] = temp;
                }
}