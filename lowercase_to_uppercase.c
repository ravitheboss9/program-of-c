// Write a program that convets all lowercase characters in a given string to its equivalent uppercase character.

// #include <stdio.h>
// #include <ctype.h>  // Character type header file
// int main(){
//     char str[100];
//     int i;
//     printf("Enter a string:");
//     fgets(str,sizeof(str),stdin); // It also takes the string after space
//     for(i=0; str[i]!='\0'; i++){
//         str[i]=tolower((unsigned char)str[i]);
//     }
//     printf("%s",str);
//     return 0;
// }

#include <stdio.h>
int main(){
    char str[100];
    int i;
    printf("Enter a string:");
    scanf(" %99[^\n]",str);
    for(i=0; str[i]!='\0'; i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i]=str[i]-32;
        }
    }
    printf("%s",str);
    return 0;
}