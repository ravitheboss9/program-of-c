// Write a program to pick up the largest number from any 5 rows by 5 column matrix.

#include <stdio.h>
int main(){
    int rows,columns,i,j,biggest;
    printf("Enter the value of rows and columns:");
    scanf("%d%d",&rows,&columns);
    int arr[rows][columns];
    for (i=0; i<rows; i++){
        for(j=0; j<columns; j++){
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    }
    biggest=arr[0][0];
    for(i=0; i<rows; i++){
        for(j=0; j<columns; j++){
            if(biggest<arr[i][j]){
                biggest=arr[i][j];
            }
        }
    }
    printf("Biggest number among 5 rows and 5 columns is %d",biggest);
    return 0;
}