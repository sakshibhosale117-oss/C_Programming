
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountChar
//  Input         : String and Character
//  Output        : Integer
//  Description   : Accept string and character from user
//                  and return frequency of that character
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountChar(char *str, char ch)
{
    int iCnt = 0, iCount = 0;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}

int main()
{
    char arr[20];
    char cValue;
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    printf("Enter the character:\n");
    scanf(" %c", &cValue);

    iRet = CountChar(arr, cValue);

    printf("Character frequency is %d\n", iRet);

    return 0;
}
