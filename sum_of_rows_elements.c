// WAP TO PRINT SUM OF ROWS ELEMENTS IN C PROGRAM 

#include <stdio.h>
int main(){
   int rows,cols,i,j;
    printf("Enter the value of rows and cols:");
    scanf("%d%d",&rows,&cols);
    int arr[rows][cols];
    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    }
    for(i=0; i<rows; i++){
        int sum=0;
        for(j=0; j<cols; j++){
            sum=sum+arr[i][j];
        }
          printf("sum is %d\n",sum);
    }
    return 0;
}