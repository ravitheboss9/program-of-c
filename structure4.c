// A recor contains name of cricketer, his age, number of test matches that he has played an teh average runst taht eh has scored in each test match. Create an array of structure to hol records of 20 such cricketer and then write a program to  read tehse  records and arrange them in ascending orer by average runs. Use the qusort() standard library function.

#include <stdio.h>
#include <stdlib.h>
struct cricketer{
    char name[30];
    int age;
    int matches;
    int avg_runs;
};

int compare(const void *a, const void *b){
    struct cricketer *x=(struct cricketer *)a;
    struct cricketer *y=(struct cricketer *)b;
    if(x->avg_runs <y ->avg_runs){
        return -1;
    }
    else if(x->avg_runs > y->avg_runs){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    struct cricketer c[20];
    int n,i;
    printf("Enter the no of cricketers:");
    scanf("%d",&n);
    printf("\n--Enter details of cricketer--\n");
    for(i=0; i<n; i++){
        printf("\n--Cricketer %d--",i+1);
        printf("\n Enter name:");
        scanf(" %[^\n]",c[i].name);
        printf("Enter age:");
        scanf("%d",&c[i].age);
        printf("Enter no of matches:");
        scanf("%d",&c[i].matches);
        printf("Enter the average runs:");
        scanf("%d",&c[i].avg_runs);
    }
    qsort(c,n,sizeof(struct cricketer),compare);
    for(i=0; i<n; i++){
        printf("\n Name:%s",c[i].name);
        printf("\n Age:%d",c[i].age);
        printf("\n Test Matches: %d",c[i].matches);
        printf("\n Averae Runs: %d\n",c[i].avg_runs);
    }
    return 0;
}