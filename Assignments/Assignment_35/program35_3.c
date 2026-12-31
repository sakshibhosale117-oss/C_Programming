
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Small
//  Input         : Character Pointer
//  Output        : Integer
//  Description   : Count number of small characters in
//                  given string using recursion
//  Date          : 19/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if((*str >= 'a') && (*str <= 'z'))
    {
        return 1 + Small(str + 1);
    }
    else
    {
        return Small(str + 1);
    }
}

int main()
{
    int iRet = 0;
    char Arr[100];

    printf("Enter string: ");
    scanf("%99[^\n]",Arr);

    iRet = Small(Arr);

    printf("%d\n",iRet);

    return 0;
}
