// Create a structure called library to hold accession number, title of the book, author name, price of the book, an flag indicating whether bok is issued or not.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct library{
    int ac_no;
    char title[50];
    char a_name[50];
    float price;
    int issued; // Because 0=book is available and 1=book is issued
};
int compare(const void *a,const void *b){
        struct library *x=(struct library *)a;
        struct library *y=(struct library *)b;
        if(x->ac_no < y->ac_no){
            return -1;
        }
        else if(x->ac_no>y->ac_no){
            return 1;
        }
        else{
            return 0;
        }
}

void clearInput(){
    int ch; 
    while((ch=getchar())!='\n'&& ch!=EOF);
}
// Function to input book information
void inputBook(struct library *b){
        printf("Enter accession number:");
        scanf("%d",&b->ac_no);
        clearInput();
        printf("Enter the title of book:");
        scanf(" %[^\n]",b->title);
        b->title[strcspn(b->title,"\n")]='\0';
        printf("Enter author name:");
        getchar();
        fgets( b->a_name,sizeof(b->a_name),stdin);
        b->a_name[strcspn(b->a_name,"\n")]='\0';
        printf("Enter the price of book:");
        scanf("%f",&b->price);
        printf("Enter 1 for issued and 0 for availabe:");
        scanf("%d",&b->issued);
}

void displayBook(struct library b){
    printf("\nAccession Number:%d",b.ac_no);
    printf("\nTitle of book:%s",b.title);
    printf("\n Author:%s",b.a_name);
    printf("\nPrice of book:%.2f",b.price);
    if(b.issued==1){
        printf("\nIssued\n");
        }
    else{
         printf("\nNot issued\n");
        }
}

int main(){
    struct library b[100]; 
    char btitle[50];
    char author[50];
    int i,n,choice;
    int how;
    printf("Enter the no of books:");
    scanf("%d",&n);

    if(n<0 || n>100){
        printf("Invalid number of books!");
        return 0;
    }
    for(i=0; i<n; i++){
        printf("\n Books %d\n",i+1);
        inputBook(&b[i]);
    }
    do{
    printf("What is your choice?");
    scanf("%d",&choice);
        switch(choice){
            case 1:
            printf("How many books to add?");
            scanf("%d",&how);
            if(how<0 || how>100-n){
                printf("Invali number or library is full!");
                break;
            }
            for(i=0; i<how; i++){
            printf("\n Add book %d\n",i+1);
            inputBook(&b[n]);
            n++;
            }
            break;

            case 2:
            if(n==0){
                printf("No books available!");
            }
            printf("\n--Displaying Books information--\n");
            for(i=0; i<n; i++){
                printf("\n Book %d\n",i+1);
                displayBook(b[i]);
        }
        break;

        case 3:
        clearInput();
        printf("Enter the author of book:");
        fgets(author,sizeof(author),stdin);
        author[strcspn(author,"\n")]='\0';
        int found=0;
        for (i=0; i<n; i++){
            if(strcmp(b[i].a_name,author)==0){
               displayBook(b[i]);
               found=1;
        }
    }
    if(found==0){
        printf("Author not found!");
    }
    break;
        
    case 4:
        clearInput();
        printf("Enter your title:");
        scanf(" %[^\n]",btitle);
        btitle[strcspn(btitle,"\n")]='\0';
        found=0;
        for(i=0; i<n; i++){
            if(strcmp(b[i].title,btitle)==0){
                displayBook(b[i]);
                found=1;
        }
    }
    if(found==0){
        printf("Book not found!");
    }
        break;

        case 5:
        printf("Total No of books:%d\n",n);
        break;
        
        case 6:
        qsort(b,n,sizeof(struct library),compare);
        printf("\n -- Books in accession number:--\n");
        for(i=0; i<n; i++){
           displayBook(b[i]);
        }
        break;

        case 7:
        printf("Exiting...");
        break;
        
        default:
        printf("Invalid choice!");
    }
} while(choice!=7);
return 0;
}