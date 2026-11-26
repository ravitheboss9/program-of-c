// Write a program to calculate the factorial value of any integer entered throught the keyboard.

#include <stdio.h>
int fact(int);

int main(){
    int num,result;
    printf("Enter the value of num:");
    scanf("%d",&num);
    result=fact(num);
    printf("Factorial=%d",result);
    return 0;
}
int fact(int num){
    int fact=1,i;
    for(i=1; i<=num;i++){
        fact=fact*i;
    }
    return fact;
}