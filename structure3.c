// Specify a structure to store information corresponding to a part.
// Write a program to retrieve information on pats with serial numbers between BB1 and CC6.

#include <stdio.h>
struct part{
    char serial[4];
    int year;
    char material[50];
    int qty;
};
int main(){
    struct part s[60];
    int n,i;
    printf("Enter the no of engine parts from AA0 TO FF9:");
    scanf("%d",&n);
    printf("\n--Enter the engine part details--\n");
    for(i=0; i<n; i++){
        printf("\n--Engine %d part--\n",i+1);
        printf("Enter serial number:");
        scanf(" %[^\n]",s[i].serial);
        printf("Enter year:");
        scanf("%d",&s[i].year);
        printf("Enter type of material:");
        scanf(" %[^\n]",s[i].material);
        printf("No of quantity:");
        scanf("%d",&s[i].qty);
    }
    printf("\n--Information from BB1 to CC6");
    for(i=0; i<n; i++){
        if(strcmp(s[i].serial,"BB1")>=0 && strcmp(s[i].serial,"CC6")<=0){
            printf("Serial Number:%s\n",s[i].serial);
            printf("Year:%d\n",s[i].year);
            printf("Material:%s\n",s[i].material);
            printf("Quantity:%d\n",s[i].qty);
        }
    }
    return 0;
}