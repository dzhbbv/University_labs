#include <stdio.h>
#define N 5
#define M 3

void print_arr(int arr[N]);
void print_matrix(int arr[N][M]);
void obratnaya_perestanovka(int arr[N]);
void obratnaya_perestanovka_stolbcov(int arr[N][M]);

int main(void) {
    int arr[N] = {1, 2, 3, 4, 5};
    int arr2[N][M] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12},
        {13, 14, 15}
    };

    printf("Исходный одномерный массив:\n");
    print_arr(arr);

    obratnaya_perestanovka(arr);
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
            printf("%d ", arr[i][j]);
        printf("\n");
    }
}

void obratnaya_perestanovka(int arr[N]) {
    for (int i = 0; i < N / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[N - 1 - i];
        arr[N - 1 - i] = temp;
    }
}

void obratnaya_perestanovka_stolbcov(int arr[N][M]) {
    for (int j = 0; j < M; j++)
        for (int i = 0; i < N / 2; i++) {
            int temp = arr[i][j];
            arr[i][j] = arr[N - 1 - i][j];
            arr[N - 1 - i][j] = temp;
        }
}