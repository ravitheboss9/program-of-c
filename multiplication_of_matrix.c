// Write  a program to multiply any two 3*3 matrices.

#include <stdio.h>
int main(){
    int r1,c1,r2,c2,i,j,mul[10][10],k,sum;
    printf("Enter the value of rows and columns of first matrix:");
    scanf("%d%d",&r1,&c1);
    printf("Enter the value of rows and columns of second matrix:");
    scanf("%d%d",&r2,&c2);
    int a[r1][c1],b[r2][c2];
    printf("Enter the value of first matric:\n");
    for(i=0; i<r1;i++){
        for(j=0;j<c1; j++){
             scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    printf("Enter the value of second matrix:\n");
    for(i=0; i<r2; i++){
        for(j=0; j<c2; j++){
            scanf("%d",&b[i][j]);
        }
        printf("\n");
    }
    printf("Multiplication of two matrices:\n");
    for(i=0; i<r1; i++){
        for(j=0; j<c2; j++){
            sum=0;
            for(k=0; k<c1; k++){
                mul[i][j]=a[i][k]*b[k][j];
                    sum=sum+mul[i][j];
    }
    printf("%d ",sum);
}
printf("\n");
    }
    return 0;
}