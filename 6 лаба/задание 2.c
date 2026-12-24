#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 10

typedef struct {
  char line[80];
  char name[100];
  char architect[150];
  int months;
  double cost;
} station;

int main(void) {
  int i, max = 0, found = 0;
  char line[80];
  station list[N];
  FILE *file;
  if ((file = fopen("stations.txt", "r")) == 0) {
    printf("Не удалось открыть stations.txt\n");
    exit(1);
  }
  for (i = 0; i < N; i++) {
    if (fscanf(file, " %79[^;];%99[^;];%149[^;];%d;%lf", list[i].line,
               list[i].name, list[i].architect, &list[i].months,
               &list[i].cost) != 5) {
      printf("Ошибка в строке %d файла\n", i + 1);
      fclose(file);
      exit(1);
    }
  }
  fclose(file);

  for (i = 1; i < N; i++) {
    if (list[i].cost > list[max].cost) {
      max = i;
    }
  }
  printf("Архитектор самой дорогой станции (%s): %s\n", list[max].name,
         list[max].architect);
  printf("Введите линию метро (например, Сокольническая): ");
  fflush(stdout);
  if (scanf(" %79[^\n]", line) != 1) {
    return EXIT_FAILURE;
  }
  for (i = 0; i < N; i++) {
    if (strcmp(list[i].line, line) == 0) {
      printf("%s | %s | %s | %d мес. | %.2f млн руб.\n", list[i].line,
             list[i].name, list[i].architect, list[i].months, list[i].cost);
      found++;
    }
  }
  if (found == 0) {
    printf("На этой линии нет станций из списка\n");
  }
  return EXIT_SUCCESS;
}