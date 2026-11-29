// Write a funciton to evaluate teh series sin(x)=x-(x^3/3!)+(x^5/5!)-(x^7/7!)+to five significant digits.

#include <stdio.h>
#include <math.h>
float sinx(int x,int n){
    float term,sum=0;
    int i,j,sign=1;
    for(i=1; i<=2*n; i+=2){
        int fact=1;
        for(j=1; j<=i; j++){
            fact=fact*j;
        }
        term=pow(x,i)/fact;
        sum=sum+sign*term;
        sign=sign*(-1);
    }
    return sum;
}
int main(){
    int x,n;
    float res;
    printf("Enter the no of terms:");
    scanf("%d",&n);
    printf("Enter the value of x:");
    scanf("%d",&x);
    res=sinx(x,n);
    printf("Sum of significant digits:%.6f",res);
    return 0;
}