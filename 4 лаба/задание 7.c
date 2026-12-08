#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 6

void print_arr(int arr[N]);
int int_random(int s, int e);
void bubble_sort(int arr[], int size);
void bubble_sort_decrease(int arr[], int size);

int main(void) {
    srand(time(NULL));
    int arr[N];
    for (int i = 0; i < N; i++) {
        arr[i] = int_random(-50, 50);
    }

    int arr2[N];

    for (int i = 0; i < N; i++)
        arr2[i] = arr[i];

    printf("\nИсходный массив:\n");
    print_arr(arr);

    bubble_sort(arr, N);
    printf("Массив после сортировки по возрастанию:\n");
    print_arr(arr);

    bubble_sort(arr2, N/2);
    bubble_sort_decrease(&arr2[N/2], N-N/2);
    printf("Первая половина по возрастанию, вторая по убыванию:\n");
    print_arr(arr2);

    return 0;
}

void print_arr(int arr[N]) {
    for (int i = 0; i < N; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void bubble_sort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j+1]) {
                int x = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = x;
                swapped = 1;
            }
        } if (!swapped) break;
    }
}

void bubble_sort_decrease(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] < arr[j+1]) {
                int x = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = x;
                swapped = 1;
            }
        } if (!swapped) break;
    }
}

int int_random(int s, int e) {
    return rand() % (e - s + 1) + s;
}