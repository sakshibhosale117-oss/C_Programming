
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountCapital
//  Input         : String
//  Output        : Integer
//  Description   : Accept string and count number of
//                  capital characters
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountCapital(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    iRet = CountCapital(arr);

    printf("%d", iRet);

    return 0;
}
