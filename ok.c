#include<stdio.h>
#define MAXROW 20
#define MAXCOL 20

int main() {
    int num[MAXROW][MAXCOL], num2[MAXROW][MAXCOL], sum[MAXROW][MAXCOL];
    int row, col;
    int i, j;

    printf("Enter number of rows and columns of matrix\n");
    scanf("%d %d", &row, &col);

    printf("Enter elements of first matrix\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            scanf("%d", &num[i][j]);
        }
    }

    printf("Enter elements of second matrix (same rows and columns)\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            scanf("%d", &num2[i][j]);
        }
    }

    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            sum[i][j] = num[i][j] + num2[i][j];
        }
    }

    printf("Sum of the matrices:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
