#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 10

typedef struct {
  char age[20];
  int count;
} group;

typedef struct {
  char name[100];
  group followers;
  char country[80];
} hobby;

int main(void) {
  int i, k, found = 0, size = 0;
  char country[80];
  hobby list[N], youth[N], tmp;
  FILE *file;
  if ((file = fopen("hobbies.txt", "r")) == 0) {
    printf("Не удалось открыть hobbies.txt\n");
    exit(1);
  }
  for (i = 0; i < N; i++) {
    if (fscanf(file, " %99[^;];%19[^;];%d;%79[^\n]", list[i].name,
               list[i].followers.age, &list[i].followers.count,
               list[i].country) != 4) {
      printf("Ошибка в строке %d файла\n", i + 1);
      fclose(file);
      exit(1);
    }
  }
  fclose(file);

  printf("Введите страну (например, Япония): ");
  fflush(stdout);
  if (scanf(" %79[^\n]", country) != 1) {
    return EXIT_FAILURE;
  }
  printf("Популярные хобби в выбранной стране\n");
  for (i = 0; i < N; i++) {
    if (strcmp(list[i].country, country) == 0) {
      printf("%s | %s лет | %d чел.\n", list[i].name, list[i].followers.age,
             list[i].followers.count);
      found++;
    }
    if (strcmp(list[i].followers.age, "10-25") == 0) {
      youth[size] = list[i];
      size++;
    }
  }
  if (found == 0) {
    printf("Для этой страны нет записей\n");
  }

  k = 1;
  while (k > 0) {
    k = 0;
    for (i = 0; i < size - 1; i++) {
      if (youth[i].followers.count > youth[i + 1].followers.count) {
        k++;
        tmp = youth[i];
        youth[i] = youth[i + 1];
        youth[i + 1] = tmp;
      }
    }
  }
  printf("\nХобби группы 10-25 лет по возрастанию популярности\n");
  for (i = 0; i < size; i++) {
    printf("%s | %s | %d чел.\n", youth[i].name, youth[i].country,
           youth[i].followers.count);
  }
  return EXIT_SUCCESS;
}