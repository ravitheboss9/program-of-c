// Write a program to sort all the elements of a 4*4 matrix.

#include <stdio.h>
int main(){
    int r,c,i,j,k,l,temp;
    printf("Enter the vlaue of row and column:");
    scanf("%d%d",&r,&c);
    int a[r][c];
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    printf("Sorting the elements:\n");
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            for(k=0; k<r; k++){
                for(l=0; l<c; l++){
                    if(a[i][j]<a[k][l]){
                        temp=a[i][j];
                        a[i][j]=a[k][l];
                        a[k][l]=temp;
                    }
                }
            }
        }
    }
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}