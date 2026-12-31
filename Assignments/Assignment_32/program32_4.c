
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : None
//  Output        : None
//  Description   : Display capital alphabets from A to F
//                  using recursion
//  Date          : 14/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void DisplayRecursive(char ch)
{
    if(ch <= 'F')
    {
        printf("%c\t",ch);
        DisplayRecursive(ch + 1);
    }
}

void Display()
{
    DisplayRecursive('A');
}

int main()
{
    Display();

    return 0;
}
