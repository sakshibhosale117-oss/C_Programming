
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : Character
//  Output        : Display Character
//  Description   : Accept character and convert small
//                  case to capital and capital to small.
//                  Display other characters as it is.
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void Display(char ch)
{
    if((ch >= 'a') && (ch <= 'z'))
    {
        ch = ch - 32;
    }
    else if((ch >= 'A') && (ch <= 'Z'))
    {
        ch = ch + 32;
    }

    printf("%c", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character:\n");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}
