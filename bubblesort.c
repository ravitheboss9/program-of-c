// WAP TO ENTER 25 NUMBERS AND SORT THEM USING BUBBLE SORT 

#include <stdio.h>
int main(){
     int i,j,num[5],temp;
    printf("Enter the elements:\n");
    for(i=0; i<5; i++){
        scanf("%d",&num[i]);
    }
    for(i=0; i<5; i++){
        for(j=0; j<5-i; j++){
        if(num[j]>num[j+1]){
            temp=num[j];
            num[j]=num[j+1];
            num[j+1]=temp;
        }
    }
    }
    for(j=0; j<5;j++){
        printf("%d ",num[j]);
    }
    return 0;
}
