#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define N 10

typedef struct {
  int hour;
  int minute;
} work_time;

typedef struct {
  char address[150];
  work_time opens;
  work_time closes;
} restaurant;

typedef struct {
  char chain[80];
  restaurant place;
} cafe;

int main(void) {
  int i, j, count, max = 0, found = 0;
  int counts[N];
  cafe list[N];
  FILE *file;
  if ((file = fopen("cafes.txt", "r")) == 0) {
    printf("Не удалось открыть cafes.txt\n");
    exit(1);
  }
  for (i = 0; i < N; i++) {
    if (fscanf(file, " %79[^;];%149[^;];%d:%d;%d:%d", list[i].chain,
               list[i].place.address, &list[i].place.opens.hour,
               &list[i].place.opens.minute, &list[i].place.closes.hour,
               &list[i].place.closes.minute) != 6) {
      printf("Ошибка в строке %d файла\n", i + 1);
      fclose(file);
      exit(1);
    }
  }
  fclose(file);

  for (i = 0; i < N; i++) {
    count = 0;
    for (j = 0; j < N; j++) {
      if (strcmp(list[i].chain, list[j].chain) == 0) {
        count++;
      }
    }
    counts[i] = count;
    if (count > max) {
      max = count;
    }
  }
  printf("Сети с максимальным числом ресторанов в списке\n");
  for (i = 0; i < N; i++) {
    if (counts[i] == max) {
      printf("%s: %d\n", list[i].chain, max);
      for (j = i + 1; j < N; j++) {
        if (strcmp(list[i].chain, list[j].chain) == 0) {
          counts[j] = 0;
        }
      }
    }
  }
  printf("\nРестораны, открывающиеся раньше 08:00\n");
  for (i = 0; i < N; i++) {
    if (list[i].place.opens.hour < 8) {
      printf("%s | %s | %02d:%02d - %02d:%02d\n", list[i].chain,
             list[i].place.address, list[i].place.opens.hour,
             list[i].place.opens.minute, list[i].place.closes.hour,
             list[i].place.closes.minute);
      found++;
    }
  }
  if (found == 0) {
    printf("Таких ресторанов нет\n");
  }
  return EXIT_SUCCESS;
}