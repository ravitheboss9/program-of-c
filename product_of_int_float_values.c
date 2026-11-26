// Write a function which receives a float and an int form main(), finds the product of these two and returns the product which is printed through main().

#include <stdio.h>
float product(int a, float b);

int main(){
    int a;
    float b,result;
    printf("Enter the value of a in integer form:");
    scanf("%d",&a);
    printf("Enter the value of b in float form:");
    scanf("%f",&b);
    result=product(a,b);
    printf("Product of two numbers is:%.2f",result);
    return 0;
}
float product(int x,float y){
    float res;
    res=x*y;
    return res;
}