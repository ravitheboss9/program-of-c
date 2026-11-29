// Write a menu driven program which has following options:
// Factorial of a number. 
// Prime or not
// Odd or even
// Exit

#include <stdio.h>
int main(){
    int choice,num,i,fact=1;
    while(1){
    printf("\n1.Factorial");
    printf("\n2.Prime");
    printf("\n3.Odd/Even");
    printf("\n4.Exit");
    printf("Enter the value of num:");
    scanf("%d",&num);
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch (choice)
    {
        case 1:
        for(i=1; i<=num;i++){
            fact=fact*i;
        }
        printf("Factorail of a number is %d",fact);
        break;

        case 2:
        i=2;
        while(i<num){
            if(num%i==0){
                printf("It is not a prime number");
                break;
            }
            i++;
        }
        if(i==num){
            printf("It is a prime number");
        }
        break;

        case 3:
        if(num%2==0){
            printf("It is even number");
        }
        else{
            printf("It is odd number");
        }
        break;

        case 4:
        printf("Exiting program...");
        exit(0);
    }
    }
    return 0;
}