#include <stdio.h>
#include <string.h>

int is_letter(char ch) {
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

int same_word(const char *first, const char *second) {
    int i = 0;
    while (first[i] != '\0' && first[i] == second[i]) {
        i++;
    }
    return first[i] == second[i];
}

int main(void) {
    char token[4096];
    char word[100];
    int count1 = 0, count2 = 0;

    FILE *f = fopen("анлгоязычный текстовый файл небольшого объема.txt", "r");
    if (f == NULL) {
        printf("Ошибка открытия файла\n");
        return 1;
    }

    printf("Введите слово для поиска:\n");
    int read = scanf("%99s", word);
    if (read != 1) {
        fclose(f);
        return 1;
    }

    while (!feof(f)) {
        int read = fscanf(f, "%4095s", token);
        if (read != 1) {
            break;
        }

        char *current = token;
        while (*current != '\0') {
            if (!is_letter(*current)) {
                current++;
                continue;
            }

            char *start = current;
            while (is_letter(*current)) {
                current++;
            }
            if (*current != '\0') {
                *current = '\0';
                current++;
            }

            count1 += strcmp(start, word) == 0;
            count2 += same_word(start, word);
        }
    }

    if (ferror(f)) {
        printf("Ошибка чтения файла\n");
        fclose(f);
        return 1;
    }
    fclose(f);

    printf("\nС использованием стандартных функций: %d\n", count1);
    printf("Без стандартных строковых функций: %d\n", count2);

    return 0;
}
