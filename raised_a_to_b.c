// Write a function power(a,b) to calculate teh value of a raised to b.

#include <stdio.h>
int pow(int,int);

int main(){
    int a,b,result;
    printf("Enter the value of a and b:");
    scanf("%d%d",&a,&b);
    result=pow(a,b);
    printf("Raise=%d",result);
    return 0;
}
int pow(int a, int b){
    int power=1,i;
    for(i=1; i<=b; i++){
        power=power*a;
    }
    return power;
}