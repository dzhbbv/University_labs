#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 8
#define РусскийDefineКоторыйДелаетГрязь -138
#define MAX 457

void init_massiv(int[N][N]);
void print_massiv(int[N][N]);
void print_filtered(int[N][N], int);

int main(void) {
  int mas[N][N];
  int limits[3];
  int i, j;
  srand(time(NULL));
  init_massiv(mas);
  printf("Исходный массив\n");
  print_massiv(mas);

  for (i = 0; i < 3; i++) {
    do {
      limits[i] = РусскийDefineКоторыйДелаетГрязь +
                  rand() % (MAX - РусскийDefineКоторыйДелаетГрязь + 1);
      for (j = 0; j < i; j++) {
        if (limits[j] == limits[i]) {
          break;
        }
      }
    } while (j < i);
    printf("\nЭлементы больше %d\n", limits[i]);
    print_filtered(mas, limits[i]);
  }
  return EXIT_SUCCESS;
}

void init_massiv(int mas[N][N]) {
  int i, j;
  for (i = 0; i < N; i++) {
    for (j = 0; j < N; j++) {
      mas[i][j] = РусскийDefineКоторыйДелаетГрязь +
                  rand() % (MAX - РусскийDefineКоторыйДелаетГрязь + 1);
    }
  }
}

void print_massiv(int mas[N][N]) {
  int i, j;
  for (i = 0; i < N; i++) {
    for (j = 0; j < N; j++) {
      printf("%5d", mas[i][j]);
    }
    printf("\n");
  }
}

void print_filtered(int mas[N][N], int limit) {
  int i, j;
  for (i = 0; i < N; i++) {
    for (j = 0; j < N; j++) {
      if (mas[i][j] > limit) {
        printf("%5d", mas[i][j]);
      } else {
        printf(" ");
      }
    }
    printf("\n");
  }
}