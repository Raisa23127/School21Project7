#include <stdio.h>
#define NMAX 10

int input(int *a, int *n, int *c);
void output(int *a, int n);
void shift_left(int *a, int n, int shift);
void shift_right(int *a, int n, int shift);

int main()
{
    int n, c;
    int data[NMAX];
    
    if (input(data, &n, &c) == 0) {
        printf("n/a\n");
        return 0;
    }
    
    if (c > 0) {
        shift_left(data, n, c);
    } else if (c < 0) {
        shift_right(data, n, -c);
    }
    // Если c == 0, массив не меняется
    
    output(data, n);
    
    return 0;
}

int input(int *a, int *n, int *c)
{
    int result;
    
    // Считываем количество элементов
    result = scanf("%d", n);
    if (result != 1) return 0;
    if (*n <= 0 || *n > NMAX) return 0;
    
    // Считываем массив
    for (int i = 0; i < *n; i++) {
        result = scanf("%d", &a[i]);
        if (result != 1) return 0;
    }
    
    // Считываем число сдвига
    result = scanf("%d", c);
    if (result != 1) return 0;
    
    return 1;
}

void output(int *a, int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

void shift_left(int *a, int n, int shift)
{
    // Оптимизируем сдвиг: сдвиг на n позиций = массив без изменений
    shift = shift % n;
    if (shift == 0) return;
    
    // Временный массив для хранения первых shift элементов
    int temp[NMAX];
    for (int i = 0; i < shift; i++) {
        temp[i] = a[i];
    }
    
    // Сдвигаем оставшиеся элементы влево
    for (int i = shift; i < n; i++) {
        a[i - shift] = a[i];
    }
    
    // Помещаем сохранённые элементы в конец
    for (int i = 0; i < shift; i++) {
        a[n - shift + i] = temp[i];
    }
}

void shift_right(int *a, int n, int shift)
{
    // Оптимизируем сдвиг
    shift = shift % n;
    if (shift == 0) return;
    
    // Временный массив для хранения последних shift элементов
    int temp[NMAX];
    for (int i = 0; i < shift; i++) {
        temp[i] = a[n - shift + i];
    }
    
    // Сдвигаем остальные элементы вправо
    for (int i = n - 1; i >= shift; i--) {
        a[i] = a[i - shift];
    }
    
    // Помещаем сохранённые элементы в начало
    for (int i = 0; i < shift; i++) {
        a[i] = temp[i];
    }
}

