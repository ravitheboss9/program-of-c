// Write a program which performs the following tasks:
// -initialize an integer array of 10 elements in main()
// -pass the entire array to a function modify()
// -in modify() multiply each element of array by 3
// -return the control to main() and print the new array elements in main()

#include <stdio.h>
void modify(int *x);
int main(){
    int arr[10],i;
    for(i=0; i<10; i++){
        scanf("%d",&arr[i]);
    }
    modify(arr);
        for(i=0; i<10; i++){
            printf("%d ",arr[i]);
        }
        return 0;
    }
    void modify(int *x){
        int i;
        for(i=0; i<10; i++){
            *(x+i)=*(x+i)*3;
        }
    }