// Write a function that receives marks received by a student in 3 subjecs and returns the average and percenetage of these marks. Call this function form main() and print the results in main().

#include <stdio.h>
float result(float marks[],float *per);
int main(){
    float marks[3],per,avg;
    int i;
    for(i=0; i<3; i++){
        printf("Marks of %d subject:",i+1);
        scanf("%f",&marks[i]);
    }
    avg=result(marks,&per);
    printf("Average=%.2f\n",avg);
    printf("Percentage=%.2f\n",per);
    return 0;
}
float result(float marks[],float *per){
    float avg,total=0;
    int i;
    for(i=0; i<3; i++){
        total=total+marks[i];
    }
    avg=total/3;
    *per=(total*100)/300;
    return avg;
}
