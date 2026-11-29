// Write a program which to find the grace marks for a studnet using switch.
// The user should enter the class obtained by the student and the umber of subjects he has failed in.

#include <stdio.h>
int main(){
    int class,grace=0,no_of_failed_subjects,i;
    printf("Enter your class:");
    scanf("%d",&class);
    printf("Enter no of failed subjects:");
    scanf("%d",&no_of_failed_subjects);
    switch (class){
        case 1:
        if(no_of_failed_subjects>3){
            printf("He does not get any grace marks!");
        }
        else if(no_of_failed_subjects<=3){
            for (i=1; i<=no_of_failed_subjects; i++){
                grace=5*i;
            }
        printf("Grace is of 5 marks per subject!! i.e %d",grace);
        }
        break;

        case 2:
        if(no_of_failed_subjects>2){
            printf("He does not get any grace marks!");
        }
        else if(no_of_failed_subjects<=2){
             for (i=1; i<=no_of_failed_subjects; i++){
                grace=4*i;
            }
            printf("Grace is of 4 marks per subject i.e %d",grace);
        }
        break;

        case 3:
        if(no_of_failed_subjects>1){
            printf("He does not get nay grace marks1!");
        }
        else if(no_of_failed_subjects<=1){
             for (i=1; i<=no_of_failed_subjects; i++){
                grace=5*i;
            }
            printf("Grace is of 5 marks per subject i.e %d",grace);
        }
        break;

        default:
        printf("Invalid choice!!!!");
    }
    return 0;
}