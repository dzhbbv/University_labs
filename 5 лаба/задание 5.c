#include <stdio.h>
#include <string.h>
#define N 5

int main(void) {
    char arr[N][50];

    printf("Введите названия %d пород собак:\n", N);

    for (int i = 0; i < N; i++) {
        scanf("%49s", arr[i]);
    }

    printf("\nПороды с количеством символов <= 5:\n");

    for (int i = 0; i < N; i++) {
        printf("%s\t", arr[i]);
    } printf("\n");

    for (int i = 0; i < N; i++) {
        if (strlen(arr[i]) <= 5) {
            printf("%s\n", arr[i]);
        }
        //printf("%d\t", (int)strlen(arr[i]));
    }

    return 0;
}