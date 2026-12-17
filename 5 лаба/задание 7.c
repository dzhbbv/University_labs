#include <stdio.h>

int main(void) {
    char str[300] = "The quick brown fox jumps over the lazy dog. ";
    char input[200];

    printf("Введите дополнение к предложению:\n");
    if (fgets(input, sizeof(input), stdin) != NULL) {
        int i = 0;
        while (str[i] != '\0') {
            i++;
        }

        int j = 0;
        while (input[j] != '\0' && input[j] != '\n' && i < 299) {
            str[i] = input[j];
            i++;
            j++;
        }
        str[i] = '\0';
    }

    printf("\nИтоговая строка:\n%s\n", str);
    printf("\nПервые две буквы каждого слова:\n");

    int letter_count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        int is_letter = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');

        if (is_letter) {
            if (letter_count < 2) {
                putchar(c);
                letter_count++;
            }
        } else {
            if (letter_count > 0) {
                putchar('\n');
                letter_count = 0;
            }
        }
    }

    if (letter_count > 0) {
        putchar('\n');
    }

    return 0;
}
