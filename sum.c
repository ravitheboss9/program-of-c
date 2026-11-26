// // WAP to calculate sum of two number using function

// #include <stdio.h>
// int main(){
//     int a,b,c;
//     printf("Enter the value of a,b,and c:");
//     scanf("%d%d%d",&a,&b,&c);
//     int sum=calsum(a,b,c);
//     printf("Sum is %d",sum);
// }
//  int calsum(int x, int y, int z)
// {
//     int d;
//     d=x+y+z;
//     return d;
// }

// #include <stdio.h>
// float square(float);
// int main(){
   
//     float a,b;
//     printf("Enter any thre numbers:");
//     scanf("%f",&a);
//     b=square(a);
//     printf("\nSquare of %f is %f",a,b);
// }
// float square(float x){
//     float y;
//     y=x*x;
//     return(y);
// }

#include <stdio.h>
int main(){
    int i=3,*j;
    j=&i;
    printf("%u\n",&i);
    printf("%u\n",j);
    printf("%u",&j);
    printf("%u",*j);
}