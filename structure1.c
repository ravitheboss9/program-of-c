// Write a function to print names of all stuents who joined in a particular year.
// Write a function to print the data of a student whose roll number is given.

#include <stdio.h>
struct student{
    int roll_no;
    char name[50];
    char depart[40];
    char course[50];
    int year;
};

void printnames(struct student s[],int n, int y){
    int i;
    for(i=0; i<n; i++){
        if(s[i].year==y){
            printf("%s\n",s[i].name);
        }
    }
}

void printstudents(struct student s[],int n,int r){
    int i;
    for(i=0; i<n; i++){
        if(s[i].roll_no==r){
            printf("Roll Number:%d\n",s[i].roll_no);
            printf("Name:%s\n",s[i].name);
            printf("Department:%s\n",s[i].depart);
            printf("Year of Joining:%d\n",s[i].year);
            return;
        }
    }
}

int main(){
    struct student s[450];
    int n,i,y,r;
    printf("Enter number of students:");
    scanf("%d",&n);
    for(i=0; i<n; i++){
        printf("-- Student %d --\n",i+1);
        printf("Enter your roll number:");
        scanf("%d",&s[i].roll_no);
        printf("Enter your name:");
        scanf(" %[^\n]",s[i].name);
        printf("Enter your department:");
        scanf(" %[^\n]",s[i].depart);
        printf("Enter your year:");
        scanf("%d",&s[i].year);
    }
    printf("Enter year of joining:");
    scanf("%d",&y);
    printnames(s,n,y);

    printf("Enter roll number:");
    scanf("%d",&r);
    printstudents(s,n,r);
    return 0;
}