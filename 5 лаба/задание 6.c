#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];
    char str2[100];
    char str3[200];

    printf("Введите строку:\n");
    char *line = fgets(str, sizeof(str), stdin);
    if (line == NULL) {
        return 1;
    }
    int length = strlen(str);
    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
    }

    strcpy(str2, str);

    strcpy(str3, str);
    strcat(str3, str);

    printf("\nИсходная строка: %s\n", str);
    printf("Скопированная строка: %s\n", str2);
    printf("Строка с двойным повторением: %s\n", str3);

    return 0;
}