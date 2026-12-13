
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : Character
//  Output        : Display ASCII value in decimal, octal and hexadecimal
//  Description   : Accept character from user and display its
//                  ASCII value in decimal, octal and hexadecimal format
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void Display(char ch)
{
    printf("Decimal : %d\n", ch);
    printf("Octal : %o\n", ch);
    printf("Hexadecimal : 0X%X\n", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character:\n");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}
