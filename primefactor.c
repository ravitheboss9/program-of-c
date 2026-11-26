// A positive integer is entered through the keyboard. Write a function to obtain the prime factors of this number.

#include <stdio.h>
void prime(int num){
    int i=2;
    while(num>1){
        if(num%i==0){
            printf("%d ",i);
            num=num/i;
        }
        else{
            i++;
        }
}
}
int main(){
    int num;
    printf("Enter the value of num:");
    scanf("%d",&num);
    prime(num);
}