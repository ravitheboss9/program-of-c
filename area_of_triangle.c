// If the lengths of the sides of a triangel are denoted by a,b and c then area fo triangle is given by:
// S=root(S(S-a)(S-b)(S-c))

#include <stdio.h>
#include <math.h>
float a_of_triangle(float,float,float);
int main(){
    float a,b,c,res;
    printf("Enter the value of a,b and c:");
    scanf("%f%f%f",&a,&b,&c);
    res=a_of_triangle(a,b,c);
    printf("Area of triangle:%.3f",res);
    return 0;
}
float a_of_triangle(float a,float b,float c){
    float s,area;
    s=(a+b+c)/2;
    area=sqrt(s*(s-a)*(s-b)*(s-c));
    return area;
}