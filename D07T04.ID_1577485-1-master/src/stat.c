#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int n);
int max(int *a, int n);
int min(int *a, int n);
double mean(int *a, int n);
double variance(int *a, int n);
void output_result(int max_v, int min_v, double mean_v, double variance_v);

int main()
{
    int n, data[NMAX];
    if (input(data, &n) == 0) {
        printf("н/д\n");
        return 0;
    }
    output(data, n);
    output_result(max(data, n),
                  min(data, n),
                  mean(data, n),
                  variance(data, n));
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

void output(int *a, int n)
{
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
}

int max(int *a, int n)
{
    int max_val = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max_val) max_val = a[i];
    }
    return max_val;
}

int min(int *a, int n)
{
    int min_val = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min_val) min_val = a[i];
    }
    return min_val;
}

double mean(int *a, int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return (double)sum / n;
}

double variance(int *a, int n)
{
    double m = mean(a, n);
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        double diff = a[i] - m;
        sum += diff * diff;
    }
    return sum / n;
}

void output_result(int max_v, int min_v, double mean_v, double variance_v)
{
    printf("%d %d %.6f %.6f\n", max_v, min_v, mean_v, variance_v);
}
