#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 5
#define M 3

void print_matrix(int arr[N][M]);
int int_random(int s, int e);

int main(void) {
    srand(time(NULL));
    int proizv[N];
    double sred[M];
    
    int arr[N][M];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            arr[i][j] = int_random(-50, 50);
            printf("%4d");
        } printf("\n");
    }

    for (int i = 0; i < N; i++) {
        int proizvedenie = 1, count = 0;
        for (int j = 0; j < M; j++) {
            if (arr[i][j] % 4 == 0) {
                proizvedenie *= arr[i][j];
                count++;
            }
        }
        proizv[i] = count > 0 ? proizvedenie : 0;
    }

    for (int j = 0; j < M; j++) {
        int summa = 0, count = 0;
        for (int i = 0; i < N; i++) {
            if (arr[i][j] > 0) {
                summa += arr[i][j];
                count++;
            }
        }
        sred[j] = count > 0 ? (double)summa / count : 0;
    }

    printf("\nИсходный массив:\n");
    print_matrix(arr);
    printf("\nМассив с произведениями справа:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++)
            printf("%8d", arr[i][j]);
        printf(" | %8d\n", proizv[i]);
    }
    for (int j = 0; j < M; j++)
        printf("--------");
    printf("\n");
    for (int j = 0; j < M; j++)
        printf("%8.2lf", sred[j]);
    printf("\n");
    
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