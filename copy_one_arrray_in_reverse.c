// Write a progra to copy the contents of one array inot another in the reverse order.

#include <stdio.h>
int main(){
    int n,i;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int a[n],b[n];
    for(i=0; i<n; i++){
        scanf("%d",&a[i]);
    }
    printf("Copying the array elements:\n");
    for(i=0; i<n; i++){
        b[i]=a[n-1-i];
        printf("%d ",b[i]);
    }
    return 0;
}