
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Input         : None
//  Output        : None
//  Description   : Display small alphabets from a to f
//                  using recursion
//  Date          : 14/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

void DisplayRecursive(char ch)
{
    if(ch <= 'f')
    {
        printf("%c\t",ch);
        DisplayRecursive(ch + 1);
    }
}

void Display()
{
    DisplayRecursive('a');
}

int main()
{
    Display();

    return 0;
}
