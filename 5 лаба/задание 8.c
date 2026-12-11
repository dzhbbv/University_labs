#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    FILE *f;
    char text[5000];
    char word[100];
    int count1 = 0, count2 = 0;

    f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");

    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    int n = fread(text, 1, 4999, f);
    text[n] = '\0';

    fclose(f);

    printf("Введите слово для поиска:\n");
    scanf("%99s", word);

    char *p = text;

    while ((p = strstr(p, word)) != NULL) {

        if ((p == text || !isalpha((unsigned char)p[-1])) &&
            !isalpha((unsigned char)p[strlen(word)])) {
            count1++;
        }

        p++;
    }

    int len = 0;

    while (word[len] != '\0') {
        len++;
    }

    for (int i = 0; text[i] != '\0'; i++) {
        int j = 0;

        if (i > 0 && ((text[i - 1] >= 'a' && text[i - 1] <= 'z') ||
                      (text[i - 1] >= 'A' && text[i - 1] <= 'Z'))) {
            continue;
        }

        while (j < len && text[i + j] == word[j]) {
            j++;
        }

        if (j == len) {
            char next = text[i + len];

            if (!((next >= 'a' && next <= 'z') ||
                  (next >= 'A' && next <= 'Z'))) {
                count2++;
            }
        }
    }

    printf("\nС использованием стандартных функций: %d\n", count1);
    printf("Без стандартных функций: %d\n", count2);

    return 0;
}