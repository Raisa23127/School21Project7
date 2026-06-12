#include <stdio.h>
#include <math.h>
#define NMAX 30

int input(int *a, int *n);
void output(int result);
int is_even(int x);
int is_not_zero(int x);
int is_ge_mean(int x, double mean);
int is_within_three_sigma(int x, double mean, double sigma);
double find_mean(int *a, int n);
double find_variance(int *a, int n, double mean);
int find_first_match(int *a, int n, double mean, double sigma);
int search(int *a, int n);

int main()
{
    int n;
    int data[NMAX];
    
    if (input(data, &n) == 0) {
        printf("n/a\n");
        return 0;
    }
    
    int result = search(data, n);
    output(result);
    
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

void output(int result)
{
    printf("%d\n", result);
}

int is_even(int x)
{
    return x % 2 == 0;
}

int is_not_zero(int x)
{
    return x != 0;
}

int is_ge_mean(int x, double mean)
{
    return (double)x >= mean;
}

int is_within_three_sigma(int x, double mean, double sigma)
{
    double diff = (double)x - mean;
    if (diff < 0) diff = -diff;
    return diff <= 3.0 * sigma;
}

double find_mean(int *a, int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return (double)sum / n;
}

double find_variance(int *a, int n, double mean)
{
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        double diff = (double)a[i] - mean;
        sum += diff * diff;
    }
    return sum / n;
}

int find_first_match(int *a, int n, double mean, double sigma)
{
    for (int i = 0; i < n; i++) {
        int x = a[i];
        if (is_even(x) && 
            is_not_zero(x) && 
            is_ge_mean(x, mean) && 
            is_within_three_sigma(x, mean, sigma)) {
            return x;
        }
    }
    return 0;
}

int search(int *a, int n)
{
    double mean = find_mean(a, n);
    double variance = find_variance(a, n, mean);
    double sigma = sqrt(variance);
    
    return find_first_match(a, n, mean, sigma);
}


