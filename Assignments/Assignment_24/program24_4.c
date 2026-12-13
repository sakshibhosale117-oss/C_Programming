
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : LastChar
//  Input         : String, Character
//  Output        : Integer
//  Description   : Accept string and one character from user.
//                  Return index of last occurrence of that character.
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int LastChar(char *str, char ch)
{
    int iCnt = 0, iRet = -1;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iRet = iCnt;
        }

        iCnt++;
        str++;
    }

    return iRet;
}

int main()
{
    char arr[20];
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    printf("Enter the character:\n");
    scanf(" %c", &cValue);

    iRet = LastChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return 0;
}
