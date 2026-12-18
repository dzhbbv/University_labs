#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void) {
    FILE *f;
    char str[4096];
    char token[4096];
    int lines = 0, words = 0;

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    int unfinished_line = 0;
    while (!feof(f)) {
        char *line = fgets(str, sizeof(str), f);
        if (line == NULL) {
            break;
        }
        int length = strlen(str);
        if (length > 0) {
            unfinished_line = str[length - 1] != '\n';
            if (!unfinished_line) {
                lines++;
            }
        }
    }
    if (ferror(f)) {
        printf("Ошибка чтения файла\n");
        fclose(f);
        return 1;
    }

    lines += unfinished_line;

    rewind(f);

    while (!feof(f)) {
        int read = fscanf(f, "%4095s", token);
        if (read != 1) {
            break;
        }
        int letters = 0;
        for (int i = 0; ; i++) {
            if (isalpha((unsigned char)token[i])) {
                letters++;
            } else {
                if (letters > 0 && letters % 2 == 0) {
                    words++;
                }
                letters = 0;
            }
            if (token[i] == '\0') {
                break;
            }
        }
    }
    if (ferror(f)) {
        printf("Ошибка чтения файла\n");
        fclose(f);
        return 1;
    }

    fclose(f);

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "a");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    if (unfinished_line) {
        fputc('\n', f);
    }
    fprintf(f, "Количество строк: %d", lines);
    fprintf(f, "\nКоличество слов с четным количеством букв: %d\n", words);

    fclose(f);

    printf("Количество строк: %d\n", lines);
    printf("Слов с четным количеством букв: %d\n", words);

    return 0;
}