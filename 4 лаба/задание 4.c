#include <stdio.h>
#define N 5

void print_matrix(int arr[N][N]);
void swap_strok(int arr[N][N], int stroka1, int stroka2);
void swap_stolbca_i_stroki(int arr[N][N], int stolbec, int stroka);

int main(void) {
    int arr[N][N] = {
        {12, 5, 8, 3, 17},
        {4, 9, 15, 2, 11},
        {7, 13, 1, 19, 6},
        {10, 14, 18, 16, 20},
        {21, 23, 25, 22, 24}
    };

    printf("\nИсходный массив:\n");
    print_matrix(arr);

    swap_strok(arr, 3, N / 2);
    printf("\nПосле обмена 4-й и средней строк:\n");
    print_matrix(arr);

    swap_stolbca_i_stroki(arr, 0, 2);
    printf("\nПосле обмена 1-го столбца и 3-й строки:\n");
    print_matrix(arr);

    return 0;
}

void print_matrix(int arr[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%5d", arr[i][j]);
        printf("\n");
    }
}

void swap_strok(int arr[N][N], int stroka1, int stroka2) {
    for (int j = 0; j < N; j++) {
        int temp = arr[stroka1][j];
        arr[stroka1][j] = arr[stroka2][j];
        arr[stroka2][j] = temp;
    }
}

void swap_stolbca_i_stroki(int arr[N][N], int stolbec, int stroka) {
    for (int i = 0; i < N; i++) {
        int temp = arr[i][stolbec];
        arr[i][stolbec] = arr[stroka][i];
        arr[stroka][i] = temp;
    }
}