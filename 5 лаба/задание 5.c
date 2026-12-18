#include <stdio.h>
#include <string.h>
#define N 5

int main(void) {
    char arr[N][50];

    printf("Введите названия %d пород собак:\n", N);

    for (int i = 0; i < N; i++) {
        char *line = fgets(arr[i], sizeof(arr[i]), stdin);
        if (line == NULL) {
            return 1;
        }
        int length = strlen(arr[i]);
        if (length > 0 && arr[i][length - 1] == '\n') {
            arr[i][length - 1] = '\0';
        }
    }

    printf("\nПороды с количеством символов <= 5:\n");

    for (int i = 0; i < N; i++) {
        if (strlen(arr[i]) <= 5) {
            printf("%s\n", arr[i]);
        }
    }

    return 0;
}