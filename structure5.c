// There is a structure called employee that holds information like employee code,name, of date of joinin. Write a program to create an array of the srtucture and enter some data int it. Then ask the user to enter rurrent date. Display the names of those employees whose tenure is 3 or more than 3 years according to given current date.

#include <stdio.h>
struct employee{
    int emp_code;
    char name[40];
    int date_of_joining;
};
int main(){
    int i,n,c_date,f_year;
    printf("Enter the no of employees:");
    scanf("%d",&n);
    struct employee e[n];
    printf("\n--Employee Details:--\n");
    for(i=0; i<n; i++){
        printf("\n--Employee %d:---\n",i+1);
        printf("Enter employee code:");
        scanf("%d",&e[i].emp_code);
        printf("Enter name:");
        scanf(" %[^\n]",e[i].name);
        printf("Enter date of joining:");
        scanf("%d",&e[i].date_of_joining);
    }
    printf("Enter current date:");
    scanf("%d",&c_date);
    printf("\n--Employee details of more than 3 years--\n");
    for(i=0; i<n; i++){
        f_year=c_date-e[i].date_of_joining;
        if(f_year>=3){
            printf("\n Employee code:%d",e[i].emp_code);
            printf("\n Name:%s",e[i].name);
        }
    }
    return 0;
}