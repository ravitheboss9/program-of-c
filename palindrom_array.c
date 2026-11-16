// If an array arr contains n elements then write a prograrm to chck if arr[0]=arr[n-1],arr[1]=arr[n-2] and so on.

#include <stdio.h>
int main(){
    int n,i;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int arr[n],array[n];
    for(i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Checking the palindrome array:\n");
    for(i=0; i<n; i++){
        array[i]=arr[i];
        if(arr[i]==array[n-1-i]){
            printf("Yes it is %d!!\n",arr[i]);
        }
    }
    return 0;
}