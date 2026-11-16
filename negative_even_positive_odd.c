// Twenty five numbers are entered form the keybad itno an array
// WAP to find out how many of them are positive, how many are negative, how many are even and how many are odd.

#include <stdio.h>
int main(){
    int num[25],even=0,odd=0,positive=0,negative=0,i;
    printf("--ENTER THE NUMBERS--\n");
    for(i=0; i<25; i++){
        scanf("%d",&num[i]);
    }
    for(i=0; i<25; i++){
        if(num[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
        if(num[i]>0){
            positive++;
        }
        else{
            negative++;
        }
    }
    printf("Even numbers are:%d\n",even);
    printf("Odd numbers are:%d\n",odd);
    printf("Positive numbers are:%d\n",positive);
    printf("Negative numbers are:%d",negative);
    return 0;
}