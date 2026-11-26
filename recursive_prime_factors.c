// A positive integer is entered through the keyboard, write a program to obtain the prime factors of the number. Modify function suitably to obtain the prime factors recursively.

#include <stdio.h>
int prime_factors(int num,int i){
    if(num==1){
        return 1;
    }
    if(num%i==0){
        printf("%d ",i);
        prime_factors(num/i,i);
    }
    else{
        prime_factors(num,i+1);
    }
}
int main(){
    int num;
    printf("Enter the value of num:");
    scanf("%d",&num);
    printf("Prime factors are:");
    prime_factors(num,2);
    return 0;
}