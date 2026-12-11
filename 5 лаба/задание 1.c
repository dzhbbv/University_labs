#include <stdio.h>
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
        fgets(str, 100, stdin);
        fprintf(f, "%s", str);
    }

    fclose(f);

    f = fopen("file1.txt", "a");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Введите %d дробных чисел:\n", M);

    for (int i = 0; i < M; i++) {
        scanf("%lf", &x);
        fprintf(f, " %.2lf", x);
    }

    fclose(f);

    printf("Данные записаны в файл.\n");

    return 0;
}