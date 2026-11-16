// Write a program to add two 6*6 matrices

#include <stdio.h>
int main(){
    int rows,columns,i,j,sum[10][10];
    printf("Enter the value of rows and columns:");
    scanf("%d%d",&rows,&columns);
    int a[rows][columns],b[rows][columns];
    printf("Enter the elements of first matrix\n");
    for(i=0; i<rows; i++){
        for(j=0; j<columns; j++){
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
     printf("Enter the elements of second matrix\n");
    for(i=0; i<rows; i++){
        for(j=0; j<columns; j++){
            scanf("%d",&b[i][j]);
        }
        printf("\n");
    }
    printf("Sum of given %d*%d matrix\n");
    for(i=0; i<rows; i++){
        for(j=0; j<columns; j++){
            sum[i][j]=a[i][j]+b[i][j];
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}