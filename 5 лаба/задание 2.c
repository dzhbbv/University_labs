#include <stdio.h>

int main(void) {
    FILE *f;
    char ch;
    int count = 0;

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Каждый второй символ файла:\n");

    while ((ch = fgetc(f)) != EOF) {
        count++;

        if (count % 2 == 0) {
            printf("%2c", ch);
        }
    }

    fclose(f);

    return 0;
}