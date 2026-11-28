#include <stdio.h>
#define N 6

void print_arr(int arr[N]);
void sortirovka(int arr[N], int nachalo, int konec, int vozrastanie);

int main(void) {
    int arr[N] = {8, 3, 12, 5, 1, 9};
    int arr2[N];

    for (int i = 0; i < N; i++)
        arr2[i] = arr[i];

    printf("\nИсходный массив:\n");
    print_arr(arr);

    sortirovka(arr, 0, N, 1);
    printf("Массив после сортировки по возрастанию:\n");
    print_arr(arr);

    sortirovka(arr2, 0, N / 2, 1);
    sortirovka(arr2, N / 2, N, 0);
    printf("Первая половина по возрастанию, вторая по убыванию:\n");
    print_arr(arr2);

    return 0;
}

void print_arr(int arr[N]) {
    for (int i = 0; i < N; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void sortirovka(int arr[N], int nachalo, int konec, int vozrastanie) {
    for (int i = nachalo; i < konec - 1; i++)
        for (int j = nachalo; j < konec - 1 - (i - nachalo); j++) {
            if ((vozrastanie && arr[j] > arr[j + 1]) ||
                (!vozrastanie && arr[j] < arr[j + 1])) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
}