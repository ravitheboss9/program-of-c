// Given three variables x,y,z write a function to circularly shift their values to right. In other words if x=5,y=8,z=10, after circular shift y=5,z=8,x=10. Call the function with variables a,b,c to circularly shift values.

#include <stdio.h>
void circular(int*,int*,int*);
int main(){
    int x=5,y=8,z=10;
    printf("Before circualting: x=%d, y=%d,z=%d\n",x,y,z);
    circular(&x,&y,&z);
    printf("After circulating: x=%d,y=%d and z=%d",x,y,z);
    return 0;
}
void circular(int *a,int *b,int *c){
    *a=*a+*b+*c;
    *b=*a-*b-*c;
    *c=*a-*b-*c;
    *a=*a-*b-*c;
}