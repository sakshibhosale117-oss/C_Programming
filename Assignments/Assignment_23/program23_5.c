
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountWhite
//  Input         : String
//  Output        : Integer
//  Description   : Accept string from user and count
//                  number of white spaces
//  Date          : 03/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountWhite(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    iRet = CountWhite(arr);

    printf("%d", iRet);

    return 0;
}
