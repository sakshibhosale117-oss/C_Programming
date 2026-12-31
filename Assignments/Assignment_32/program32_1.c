
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : None
//  Output        : None
//  Description   : Display 5 stars using recursion
//  Date          : 14/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void DisplayRecursive(int iNo)
{
    if(iNo <= 5)
    {
        printf("*\t");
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
