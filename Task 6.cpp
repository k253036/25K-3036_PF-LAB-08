#include <stdio.h>

int main() {
    int a[3][3], i, j, k, minRow, colIndex, flag = 0;

    printf("Enter 3x3 matrix elements:\n");
    for(i = 0; i < 3; i++)
        for(j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);

    for(i = 0; i < 3; i++) {
        minRow = a[i][0];
        colIndex = 0;
        for(j = 1; j < 3; j++) {
            if(a[i][j] < minRow) {
                minRow = a[i][j];
                colIndex = j;
            }
        }

        int isSaddle = 1;
        for(k = 0; k < 3; k++) {
            if(a[k][colIndex] > minRow) {
                isSaddle = 0;
                break;
            }
        }

        if(isSaddle) {
            printf("Saddle point is %d at position (%d,%d)\n", minRow, i+1, colIndex+1);
            flag = 1;
        }
    }

    if(!flag)
        printf("No saddle point found.\n");

    return 0;
}
