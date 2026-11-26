// Write a general purpose function to convert any given year into its roman equivalent. The following table shows the roman equivalent of decimal numbers.

#include <stdio.h>
void convert(int y)
{
    int dec[]={1000,900,500,400,100,90,
    50,40,10,9,5,4,1};
    char *roma[]={"M","CM","D","CD","C","XC",
    "L","XL","X","IX","V","I"};
    int i;
    for(i=0; i<13; i++){
        while(y>=dec[i]){
            printf("%s",roma[i]);
            y=y-dec[i];
        }
    }
}
int main(){
    int y;
    printf("Enter the value of y:");
    scanf("%d",&y);
    convert(y);
    return 0;
}