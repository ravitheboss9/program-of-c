// WAP TO FIND IF THE NUMBER TO BE SEARCHED IS PRESENT IN THE ARRAY AND IF IT IS PRSENT, DISPLAY THE NUMBER OF TIMES IT APPEARS IN THE ARRAY.

#include <stdio.h>
int main(){
    int num[25],i,count=0,number;
    printf("Enter the numbers:\n");
    for(i=0; i<25; i++){
        scanf("%d",&num[i]);
    }
    printf("number to be searched:");
    scanf("%d",&number);
    for(i=0; i<25; i++){
        if(num[i]==number){
            count++;
        }
    }
    printf("The number to be searched is present i.e %d times",count);
    return 0;
}