// Write a program to obtain transpose of a 4*4 matrix. The transpose f a matrix is obtained by exhanging the elements
// of each rs with the elements of the corresponding column.

#include <stdio.h>
int main(){
    int rows,columns,i,j;
    printf("Enter the value of rows and columns:");
    scanf("%d%d",&rows,&columns);
    int arr[rows][columns];
    for(i=0; i<rows; i++){
        for(j=0; j<columns; j++){
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    }
    printf("--Transpose of a matrix--\n");
    for(j=0; j<columns; j++){
        for(i=0; i<rows; i++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}