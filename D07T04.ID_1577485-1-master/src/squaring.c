#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int n);
void squaring(int *a, int n);

int main()
{
    int n;
    int data[NMAX];
    
    // Если ввод некорректный — выводим "н/д"
    if (input(data, &n) == 0) {
        printf("н/д\n");
        return 0;
    }
    
    squaring(data, n);
    output(data, n);

    return 0;
}

int input(int *a, int *n)
{
    int result;
    
    // Считываем количество чисел
    result = scanf("%d", n);
    if (result != 1) return 0;  // Не удалось прочитать число
    
    // Проверяем, что количество от 1 до NMAX
    if (*n <= 0 || *n > NMAX) return 0;
    
    // Считываем сами числа
    for (int *p = a; p - a < *n; p++) {
        result = scanf("%d", p);
        if (result != 1) return 0;  // Ошибка при вводе числа
    }
    
    return 1;  // Всё успешно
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

void squaring(int *a, int n)
{
    for (int i = 0; i < n; i++) {
        a[i] = a[i] * a[i];  // Возводим в квадрат
    }
}
