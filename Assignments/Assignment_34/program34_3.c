
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Strlen
//  Input         : Character Pointer
//  Output        : Integer
//  Description   : Count number of characters in string
//                  using recursion
//  Date          : 16/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return 1 + Strlen(str + 1);
}

int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter string: ");
    scanf("%19s",Arr);

    iRet = Strlen(Arr);

    printf("%d\n",iRet);

    return 0;
}
