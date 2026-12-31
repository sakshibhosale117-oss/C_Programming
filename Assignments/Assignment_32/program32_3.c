
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : None
//  Output        : None
//  Description   : Display numbers from 5 to 1 using recursion
//  Date          : 14/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void DisplayRecursive(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t",iNo);
        DisplayRecursive(iNo - 1);
    }
}

void Display()
{
    DisplayRecursive(5);
}

int main()
{
    Display();

    return 0;
}
