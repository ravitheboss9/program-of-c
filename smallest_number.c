// Find the smallest number in an array unsig pointers.

#include <stdio.h>
int main(){
    int i,n,smallest;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int *ptr,arr[n];
    for(i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
     ptr=arr;
    smallest=*ptr;
    for(i=0; i<n; i++){
        if(*(ptr+i)<smallest){
            smallest=*(ptr+i);
        }
    }
    printf("Smallest number is %d",smallest);
    return 0;
} 