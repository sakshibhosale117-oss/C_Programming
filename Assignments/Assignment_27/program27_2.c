
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountSmall
//  Input         : String
//  Output        : Integer
//  Description   : Accept string and count number of
//                  small characters
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountSmall(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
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

    iRet = CountSmall(arr);

    printf("%d", iRet);

    return 0;
}
