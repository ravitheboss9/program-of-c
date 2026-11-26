// A 5-digit positive integer is entered through the keyboard, write a function to calculate sum of digits of the 5-digit number:
// (i) Without using recursion
// (ii) Using recursion

// i Without using recursion
/*
#include <stdio.h>
int sum(int num){
    int rem,sum=0,count=0,temp;
    temp=num;
    while (temp>0){
        rem=temp%10;
        sum=sum+rem;
        temp/=10;
    }
    return sum;
}
int main(){
    int num,res;
    printf("Enter the value of num:");
    scanf("%d",&num);
    res=sum(num);
    printf("Sum=%d",res);
    return 0;
}
    */

// (ii) Using recursion
#include <stdio.h>
int sum(int num){
    if(num==0){
        return 0;
    }
    else{
        return (num%10)+sum(num/10);
    }
}
int main(){
    int num,result;
    printf("Enter the value of num:");
    scanf("%d",&num);
    result=sum(num);
    printf("result=%d",result);
    return 0;
}