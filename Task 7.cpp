#include <stdio.h>

int main() {
    int low, high, i, j, flag;

    printf("Enter lower and upper range: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are:\n", low, high);
    for(i = low; i <= high; i++) {
        if(i < 2)
            continue;
        flag = 1;
        for(j = 2; j * j <= i; j++) {
            if(i % j == 0) {
                flag = 0;
                break;
            }
        }
        if(flag)
            printf("%d ", i);
    }
    return 0;
}
