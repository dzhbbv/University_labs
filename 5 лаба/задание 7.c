#include <stdio.h>

int main(void) {
    char str[300] = "Powered by ChatGPT, Claude, DeepSeek, Gemini, and Alice AI. ";

    printf("Введите предложение:\n");
    fgets(str, 300, stdin);

    printf("\nПервые две буквы каждого слова:\n");

    for (int i = 0; str[i] != '\0'; i++) {

        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            printf("%c", str[i]);

            if (str[i + 1] != '\0' && str[i + 1] != ' ' && str[i + 1] != '\n') {
                printf("%c", str[i + 1]);
            }

            printf("\n");
        }
    }

    return 0;
}