#include <stdio.h>
#define N 5

void print_arr(int arr[N]);
void perestanovka(int arr[N]);

int main(void) {
    int arr[N] = {12, 5, 8, 3, 17};

    printf("\nИсходный массив:\n");
    print_arr(arr);

    perestanovka(arr);

    printf("Массив после перестановок:\n");
    print_arr(arr);

    return 0;
}

void print_arr(int arr[N]) {
    for (int i = 0; i < N; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void perestanovka(int arr[N]) {
    for (int i = 0; i < N - 1; i += 2) {
        int temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;
    }
}