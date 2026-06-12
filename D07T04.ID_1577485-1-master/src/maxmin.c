#include <stdio.h>

void maxmin(int prob1, int prob2, int prob3, int *max, int *min) {
    *max = prob1;
    *min = prob1;
    
    if (prob2 > *max) *max = prob2;
    if (prob3 > *max) *max = prob3;
    
    if (prob2 < *min) *min = prob2;
    if (prob3 < *min) *min = prob3;
}

int main() {
    int x, y, z;
    int max, min;
    int result;
    
    result = scanf("%d %d %d", &x, &y, &z);
    
    if (result != 3) {
        printf("н/д\n");
        return 0;
    }
    
    maxmin(x, y, z, &max, &min);
    
    printf("%d %d\n", max, min);
    
    return 0;
}
