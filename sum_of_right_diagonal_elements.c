// WAP TO PRINT THE SUM OF RIGHT DIAGONAL ELEMENTS 
#include <stdio.h>
int main(){
int i,j,rows,cols,sum=0;
printf("Enter the no of rows and cols:");
scanf("%d%d",&rows,&cols);
int arr[rows][cols];
for(i=0; i<rows; i++){
    for(j=0; j<cols; j++){
        scanf("%d",&arr[i][j]);
    }
    printf("\n");
}
for (i=0; i<rows; i++){
    for(j=cols-1; j>=0; j--){
        if(i+1==cols-j){
            sum=sum+arr[i][j];
        }
    }
}
printf("sum is %d",sum);
return 0;
}