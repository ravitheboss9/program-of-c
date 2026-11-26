// Any year is entered through the keyboard. Write a function to determine whether the year is a leap year or not.

#include <stdio.h>
void leap(int year){
    if(year%400==0||(year%100!=0 && year%4==0)){
        printf("It is a leap year");
    }
    else{
        printf("It is not a leap year");
    }
    return 0;
}
int main(){
    int year;
    printf("Enter your year:");
    scanf("%d",&year);
    leap(year);
}