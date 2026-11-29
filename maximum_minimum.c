// Write a program to find the maximum and minimum value given by the user.

#include <stdio.h>
int max(int n,int num[]);
int min(int n,int num[]);

int main(){
    int n;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    int num[n];
    for(int i=0; i<n; i++){
        scanf("%d",&num[i]);
    }
    printf("Maximum number is:");de
    max(n,num);
    printf("\n");
    printf("Minimum number is:");
    min(n,num);
    return 0;
}
int max(int n,int num[]){
    int maximum=num[0];
    for(int i=0; i<n; i++){
        if(num[i]>maximum){
            maximum=num[i];
        }
    }
    printf("%d",maximum);
}
int min(int n,int num[]){
    int minimum=num[0];
    for(int i=0; i<n; i++){
        if(num[i]<minimum){
            minimum=num[i];
        }
    }
    printf("%d",minimum);
}