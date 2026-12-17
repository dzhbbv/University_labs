#include <stdio.h>

int main(void) {
    FILE *f;
    int ch;
    int count = 0;

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Каждый второй символ файла:\n");

    while (!feof(f)) {
        ch = fgetc(f);
        if (ch == EOF) {
            break;
        }
        count++;

        if (count % 2 == 0) {
            putchar(ch);
        }
    }

    if (ferror(f)) {
        printf("Ошибка чтения файла\n");
        fclose(f);
        return 1;
    }

    fclose(f);

    return 0;
}