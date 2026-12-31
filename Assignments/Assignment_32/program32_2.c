
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : None
//  Output        : None
//  Description   : Display numbers from 1 to 5 using recursion
//  Date          : 14/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void DisplayRecursive(int iNo)
{
    if(iNo <= 5)
    {
        printf("%d\t",iNo);
        DisplayRecursive(iNo + 1);
    }
}

void Display()
{
    DisplayRecursive(1);
}

int main()
{
    Display();

    return 0;
}
