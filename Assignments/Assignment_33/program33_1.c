
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : Integer
//  Output        : None
//  Description   : Display stars using recursion
//  Date          : 15/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void Display(int iNo)
{
    if(iNo > 0)
    {
        printf("*\t");
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}
