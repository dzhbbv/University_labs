#include <stdio.h>
#include <stdlib.h>
#define N 5
#define M 3

void print_arr(int size, int arr[size]);
int polojitelniy_count(int arr[N]);
int get_size(int arr[N][M]);
double get_avg(int arr[N][M]);

int main(void) {
  int arr[N] = {1, -5, 5, 10, -5};
  int polojit = polojitelniy_count(arr);

  int *new_arr;
  if (polojit > 0) {
    new_arr = (int *)malloc(polojit * sizeof(int));
    if (!new_arr) {
      printf("Ошибка выделения памяти под новый массив!\n");
      return 1;
    }
    int j = 0;
    for (int i = 0; i < N; i++) {
      if (arr[i] > 0) {
        new_arr[j++] = arr[i];
      }
    }
  }

  print_arr(N, arr);
  print_arr(polojit, new_arr);

  free(new_arr);

  int arr2[N][M] = {
      {4, 6, -5}, {5, 25, -15}, {67, 1488, -47}, {1, 35, 3}, {10, -5, 34}};
  int size = get_size(arr2);
  double avg = get_avg(arr2);
  int *new_arr2 = (int *)malloc(size * sizeof(int));

  for (int i = 0, k = 0; i < N; i++) {
    for (int j = 0; j < M; j++) {
      if (arr2[i][j] % 5 == 0 && arr2[i][j] < avg) {
        new_arr2[k] = arr2[i][j];
        k++;
      }
    }
  }
  // printf("%lf\n", avg);
  // printf("%d\n", size);
  print_arr(size, new_arr2);

  return 0;
}

void print_arr(int size, int arr[size]) {
  for (int i = 0; i < size; i++) {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

int polojitelniy_count(int arr[N]) {
  int count = 0;
  for (int i = 0; i < N; i++) {
    if (arr[i] > 0) {
      count++;
    }
  }
  return count;
}

double get_avg(int arr[N][M]) {
  int count = 0, sum = 0;
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < M; j++) {
      if (arr[i][j] % 5 == 0) {
        sum += arr[i][j];
        count++;
      }
    }
  }
  return (double)sum / count;
}

int get_size(int arr[N][M]) {
  double avg = get_avg(arr);
  int count = 0;
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < M; j++) {
      if (arr[i][j] % 5 == 0 && arr[i][j] < avg) {
        count++;
      }
    }
  }
  return count;
}