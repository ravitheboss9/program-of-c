// Write a recursive function to obtain the first 35 numbers of a fibnacci sequence. In a Fibonacci sequence the sum of two successive terms gives the third term. Following are the first 
// 1 1 2 3 5 8 13 21 34 55 89.....

#include <stdio.h>
int fibonacci(int a,int b,int num){
    if(num==0){
        return 0;
    }
    printf("%d ",a);
    fibonacci(b,a+b,num-1);
}
int main(){
    int num;
    printf("Enter the value of num:");
    scanf("%d",&num);
    printf("Fibonacci series:");
    fibonacci(1,1,num);
    return 0;
}