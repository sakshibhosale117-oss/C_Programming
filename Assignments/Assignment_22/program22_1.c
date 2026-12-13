
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Pattern
//  Input         : Integer
//  Output        : Display Pattern
//  Description   : Accept number from user and display
//                  below pattern
//                  iNo = 5
//                  A B C D E
//  Date          : 03/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void Pattern(int iNo)
{
    int i = 0;
    char ch = '\0';

    for(i = 1, ch = 'A'; i <= iNo; i++, ch++)
    {
        printf("%c\t", ch);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number of elements:\n");
    scanf("%d", &iValue);

    Pattern(iValue);

    return 0;
}
