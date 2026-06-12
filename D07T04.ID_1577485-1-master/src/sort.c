#include <stdio.h>
#define NMAX 10

void sort(int *arr);
void output(int *arr);
int input(int *arr);

int main() {
    int arr[NMAX];
    
    if (input(arr) == 0) {
        printf("n/a\n");
        return 0;
    }
    
    sort(arr);
    output(arr);
    
    return 0;
}

int input(int *arr) {
    for (int i = 0; i < NMAX; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }
    return 1;
}

void output(int *arr) {
    for (int i = 0; i < NMAX; i++) {
        printf("%d", arr[i]);
        if (i < NMAX - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

void sort(int *arr) {
    for (int i = 0; i < NMAX - 1; i++) {
        for (int j = 0; j < NMAX - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
