// Write a function to print the Account number and name o feach customer with balance below Rs.100
// If a customer request for withdrawal or deposit, it is given in the form:
// Acct.no, amount, code(1 for deposit,0 for withdrawal)
// Write a program to give a message, "The balance is insufficient for the specifie withdrawal."

#include <stdio.h>
struct customers{
    int account_no;
    char name[100];
    float balance;
};

void checkbalance(struct customers c[],int n,float balance){
     int i;
     for(i=0; i<n; i++){
        if(c[i].balance<100){
            printf("Account Number:%d\n",c[i].account_no);
            printf("Name:%s\n",c[i].name);
            printf("Balance=%f",c[i].balance);
        }
     }
     return;
}

void withdrawal(struct customers c[],int n,int choice,float balance){
    float total_balance,bal;
    int i,actno;
    if(choice==1){
        printf("Enter account no:");
        scanf("%d",&actno);
        for(i=0; i<n; i++){
            if(c[i].account_no==actno){
                printf("Enter your amount to deposit:");
                scanf("%f",&bal);
                total_balance=bal+c[i].balance;
            }
        }
         printf("Total balance=%f",total_balance);
    }
    if(choice==0){
        printf("Enter your account no:");
        scanf("%d",&actno);

        for(i=0; i<n; i++){
            if(c[i].account_no==actno){
                printf("Enter your amount to withdrawal:");
                scanf("%f",&bal);
                if(bal<c[i].balance){
                    printf("You can withdrawal:");
                }
            else{
                printf("The balance is insufficient for the specified withdrawal");
            }
        }
    }
}
}
int main(){
    struct customers c[200];
    int i,n,choice;
    float balance;
    printf("Enter the no customers:");
    scanf("%d",&n);
    printf("\n--Customer Details--\n");
    for(i=0; i<n; i++){
        printf("--Customer %d--\n",i+1);
        printf("Enter your account number:");
        scanf("%d",&c[i].account_no);
        printf("Enter your name:");
        scanf(" %[^\n]",c[i].name);
        printf("Enter your balance:");
        scanf("%f",&c[i].balance);
    }
    checkbalance(c,n,balance);
    printf("\nEnter your choice:");
    scanf("%d",&choice);
    withdrawal(c,n,choice,balance);
}
