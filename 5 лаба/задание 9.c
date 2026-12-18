#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *f1, *f2;
    char str[500];
    int count = 0;

    f1 = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f1 == NULL) {
        printf("Ошибка открытия исходного файла\n");
        return 1;
    }

    f2 = fopen("file9_new.txt", "w");

    if (f2 == NULL) {
        printf("Ошибка создания нового файла\n");
        fclose(f1);
        return 1;
    }

    while (!feof(f1)) {
        char *line = fgets(str, sizeof(str), f1);
        if (line == NULL) {
            break;
        }
        int n = strlen(str);

        if (n > 0 && str[n - 1] == '\n') {
            n--;
        }

        if (n >= 20) {
            fputs(str, f2);
            count++;
        }
    }

    if (ferror(f1)) {
        printf("Ошибка чтения исходного файла\n");
        fclose(f1);
        fclose(f2);
        return 1;
    }

    fclose(f1);
    fclose(f2);

    printf("Копирование завершено.\n");
    printf("Количество записанных строк: %d\n", count);

    return 0;
}
