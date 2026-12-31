
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : WhiteSpace
//  Input         : Character Pointer
//  Output        : Integer
//  Description   : Count white spaces in given string
//                  using recursion
//  Date          : 19/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    int iRet = 0;
    char Arr[100];

    printf("Enter string: ");
    scanf("%99[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("%d\n",iRet);

    return 0;
}
