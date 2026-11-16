// WAP TO ENTER 25 NUMBERS AND SORT THEM IN ASCENDING WAY USING SELECTION SORT

#include <stdio.h>
int main(){
    int i,j,num[5],smallest;
    printf("Enter the elements:\n");
    for(i=0; i<5; i++){
        scanf("%d",&num[i]);
    }
    for(i=0; i<25; i++){
        for(j=i+1; j<25; j++){
        if(num[i]>num[j]){
            smallest=num[i];
            num[i]=num[j];
            num[j]=smallest;
        }
    }
    printf("%d ",num[i]);
    }
    return 0;
}