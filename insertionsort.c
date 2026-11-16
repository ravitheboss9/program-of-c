// WAP TO ENTER 25 NUMBERS AND SORT THEM USING INSERTION METHOD

#include <stdio.h>
int main(){
    int i,j,num[25],temp;
    printf("Enter the value of num:\n");
    for(i=0; i<25; i++){
        scanf("%d",&num[i]);
    }
    for(i=1; i<25; i++){
        temp=num[i]; // Pick the element to insert 
        j=i-1; // Check the left element is bigger than right element or not 
        while(j>=0 && num[j]>temp){
            num[j+1]=num[j]; // Move the bigger element to right 
            j--; 
        }
        num[j+1]=temp; // Insert the picked element
    }
    for(j=0; j<25; j++){
        printf("%d ",num[j]);
    }
    return 0;
}