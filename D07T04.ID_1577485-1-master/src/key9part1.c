#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
int sum_even(int *a, int n);
int count_divisors(int *a, int n, int sum, int *result);
void output(int sum, int *result, int count);

int main()
{
    int n;
    int data[NMAX];
    int result[NMAX];
    
    if (input(data, &n) == 0) {
        printf("n/a\n");
        return 0;
    }
    
    int sum = sum_even(data, n);
    if (sum == -1) {
        printf("n/a\n");
        return 0;
    }
    
    int count = count_divisors(data, n, sum, result);
    
    output(sum, result, count);
    
    return 0;
}

int input(int *a, int *n)
{
    int result;
    
    result = scanf("%d", n);
    if (result != 1) return 0;
    if (*n <= 0 || *n > NMAX) return 0;
    
    for (int i = 0; i < *n; i++) {
        result = scanf("%d", &a[i]);
        if (result != 1) return 0;
    }
    
    return 1;
}

int sum_even(int *a, int n)
{
    int sum = 0;
    int has_even = 0;
    
    for (int i = 0; i < n; i++) {
        // Ноль считаем нечётным (по условию)
        if (a[i] % 2 == 0 && a[i] != 0) {
            sum += a[i];
            has_even = 1;
        }
    }
    
    if (has_even == 0) {
        return -1;  // Нет чётных элементов
    }
    
    return sum;
}

int count_divisors(int *a, int n, int sum, int *result)
{
    int count = 0;
    
    for (int i = 0; i < n; i++) {
        if (a[i] != 0 && sum % a[i] == 0) {
            result[count] = a[i];
            count++;
        }
    }
    
    return count;
}

void output(int sum, int *result, int count)
{
    printf("%d ", sum);
    
    for (int i = 0; i < count; i++) {
        printf("%d", result[i]);
        if (i < count - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

