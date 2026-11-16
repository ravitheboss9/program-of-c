// WAP TO PRINT SUM OF COLUMNS IN C PROGRAM USING ARRAY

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
    for(j=0; j<cols; j++){
        int sum=0;
        for(i=0; i<rows; i++){
        sum=sum+arr[i][j];
    }
    printf("Sum of %d column=%d\n",j+1,sum);
}
return 0;
}