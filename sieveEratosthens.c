// Fill an array num[100] with numbers form 1 to 100
// Starting with the second entry in the array, set all its multiples to zero.
// Proceed to the next non-zero element and set all its multiples to zero.
// Repeat step 3 till you have set up the multipels of all the non-zero elements to zero
// At the conclusion of step 4, all the non-zero entries left in the arry would be prime numbers, so print out these numbers.

#include <stdio.h>
int main(){
    int i,j,num[100];
    for(i=0; i<100; i++){
        num[i]=i+1;
    }
    num[0]=0;
    for (i=1; i<100; i++){
        if(num!=0){
            for(j=1+num[i]; j<100; j+=num[i]){
                num[j]=0;
            }
        }
    }
    printf("Prime Numbers from 1 to 100");
    for(i=0; i<100; i++){
        if(num[i]!=0){
            printf("%d ",num[i]);
        }
    }
    return 0;
}