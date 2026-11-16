// WAP TO PRINT SUM OF ALL LEFT DIGONAL ELEMENTS OF THE GIVEN MATRIX USING ARRAY

#include <stdio.h>
int main(){
    int rows,cols,i,j,sum=0;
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
        for(j=0; j<cols; j++){
            if(i==j){
            sum=sum+arr[i][j];
        }
    }
    }
    printf("sum is %d",sum);
    return 0;
}