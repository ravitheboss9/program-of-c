// A positive integer is entered through the keyboard, write a function to find the binary equivalent of this number using recursion.

#include <stdio.h>
int binary(int num,int n){
    int rem;
    if(num==0)
        return;
    binary(num/n,n);
    rem=num%n;
    printf("%d",rem);
}
int main(){
    int num;
    printf("Enter the value of num:");
    scanf("%d",&num);
    printf("Binary equivalent:");
    binary(num,2);
    return 0;
}