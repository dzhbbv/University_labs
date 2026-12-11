#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];
    char str2[100];
    char str3[200];

    printf("Введите строку:\n");
    scanf("%99s", str);

    strcpy(str2, str);

    strcpy(str3, str);
    strcat(str3, str);

    printf("\nИсходная строка: %s\n", str);
    printf("Скопированная строка: %s\n", str2);
    printf("Строка с двойным повторением: %s\n", str3);

    return 0;
}