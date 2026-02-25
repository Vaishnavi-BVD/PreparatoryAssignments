/*Write a program to check the input characters for uppercase,
lowercase, number of digits and other characters. Display appropriate
message*/
#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the character: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z')
    {
       printf("Uppercase Character\n");
    }
    else if(ch>='a' && ch<='z')
    {
        printf("Lowercase Character\n");   
    }
    else if(ch>='0' && ch<='9')
    {
        printf("Digit\n");   
    }
    else{
        printf("special Character\n");
    }
    return 0;
}