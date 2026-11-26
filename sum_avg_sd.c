// Write a function that receives 5 integers and returns the sum,average and standard deviation of these numbers. Call this function from main() and print the results in main().

#include <stdio.h>
#include <math.h>
float calculate(int n,float num[],float *avg,float *s_deviation);
int main(){
    int i,n;
    float avg;
    printf("Enter the value of n:");
    scanf("%d",&n);
    float num[100],sum,s_deviation;
    for(i=0; i<n; i++){
        printf("Enter %d number",i+1);
        scanf("%f",&num[i]);
    }
    sum=calculate(n,num,&avg,&s_deviation);
    printf("Sum=%.2f\n",sum);
    printf("Avg=%.2f\n",avg);
    printf("Standard deviation=%.2f",s_deviation);
    return 0;
}
float calculate(int n,float num[],float *avg, float *s_deviation){
    float total=0,sum=0,mean=0,variance=0;
    for(int i=0; i<n; i++){
       total=total+num[i]; 
    }
    sum=total;
    mean=sum/n;
    for(int i=0; i<n; i++){
        variance=variance+pow(num[i]-mean,2);
    }
    variance=variance/n;
    *s_deviation=sqrt(variance);
    *avg=sum/n;
    return sum;
}