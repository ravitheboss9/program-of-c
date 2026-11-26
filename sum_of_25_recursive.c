// Write a recursive function to obtain the running sum of first 25 natural numbers.

#include <stdio.h>
int sum(num){
    if(num==0){
        return;
    }
    
     return num+sum(num-1);
}
int main(){
    int num,res;
    printf("Enter the vlaue of num:");
    scanf("%d",&num);
    res=sum(num);
    printf("Sum=%d",res);
    return 0;
}