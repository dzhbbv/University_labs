#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    FILE *f;
    char str[300];
    int count = 0;

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Вторые половины строк:\n");

    while (!feof(f)) {
        char *line = fgets(str, sizeof(str), f);
        if (line == NULL) {
            break;
        }
        int n = strlen(str);

        if (n > 0 && str[n - 1] == '\n') {
            str[--n] = '\0';
        }

        int half = n / 2;
        int vowels = 0, consonants = 0;

        for (int i = 0; i < n; i++) {
            char ch = tolower((unsigned char)str[i]);

            if (i < half) {
                if (ch == 'a' || ch == 'e' || ch == 'i' ||
                    ch == 'o' || ch == 'u' || ch == 'y') {
                    vowels++;
                }
            }
            else {
                if (ch >= 'a' && ch <= 'z') {
                    if (ch != 'a' && ch != 'e' && ch != 'i' &&
                        ch != 'o' && ch != 'u' && ch != 'y') {
                        consonants++;
                    }
                }
            }
        }

        printf("%s\n", str + half);

        if (vowels > 3 && consonants < 4) {
            count++;
        }
    }

    if (ferror(f)) {
        printf("Ошибка чтения файла\n");
        fclose(f);
        return 1;
    }

    fclose(f);

    printf("\nКоличество подходящих строк: %d\n", count);

    return 0;
}
