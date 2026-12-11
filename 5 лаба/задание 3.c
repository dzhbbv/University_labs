#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *f;
    char ch;
    int lines = 0, words = 0;
    int letters = 0, in_word = 0;

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    while ((ch = fgetc(f)) != EOF) {

        if (ch == '\n') {
            lines++;
        }

        if (isalpha((unsigned char)ch)) {
            letters++;
            in_word = 1;
        }
        else {
            if (in_word && letters % 2 == 0) {
                words++;
            }

            letters = 0;
            in_word = 0;
        }
    }

    if (in_word && letters % 2 == 0) {
        words++;
    }

    rewind(f);

    int last = fgetc(f);
    if (last != EOF) {
        fseek(f, -1, SEEK_END);
    }

    fclose(f);

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "a");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    fprintf(f, "\nКоличество строк: %d", lines);
    fprintf(f, "\nКоличество слов с четным количеством букв: %d\n", words);

    fclose(f);

    printf("Количество строк: %d\n", lines);
    printf("Слов с четным количеством букв: %d\n", words);

    return 0;
}