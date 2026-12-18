#include <stdio.h>
#include <string.h>
#define N 3
#define M 4

int main(void) {
    FILE *f;
    char str[100];
    double x;

    f = fopen("file1.txt", "w");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Введите %d строк:\n", N);

    for (int i = 0; i < N; i++) {
        char *line = fgets(str, sizeof(str), stdin);
        if (line == NULL) {
            fclose(f);
            return 1;
        }
        int length = strlen(str);
        if (length > 0 && str[length - 1] == '\n') {
            str[length - 1] = '\0';
        }
        fprintf(f, "%s%s", i == 0 ? "" : " ", str);
    }

    fclose(f);

    f = fopen("file1.txt", "a");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Введите %d дробных чисел:\n", M);

    for (int i = 0; i < M; i++) {
        int read = scanf("%lf", &x);
        if (read != 1) {
            fclose(f);
            return 1;
        }
        fprintf(f, " %.2lf", x);
    }

    fclose(f);

    return 0;
}