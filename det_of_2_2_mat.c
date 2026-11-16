// Write a program to find determinant of a 2*2 matrix

#include <stdio.h>
int main(){
    int r,c,i,j;
    printf("Enter the value of row and column:");
    scanf("%d%d",&r,&c);
    int a[r][c];
    printf("Enter the elements:\n");
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    printf("Determinant of 2*2 matrix:\n");
    int det=0;
    for(i=0; i<1; i++){
        for(j=0; j<1; j++){
            det=a[i][j]*a[i+1][j+1]-a[i][j+1]*a[i+1][j];
        }
    }
    printf("Determinant %d",det);
    return 0;
}