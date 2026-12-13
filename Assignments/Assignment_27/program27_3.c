#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Difference
//  Input         : String
//  Output        : Integer
//  Description   : Accept string and return difference
//                  between frequency of small characters
//                  and capital characters
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int Difference(char *str)
{
    int iCnt = 0;
    int iSmall = 0, iCapital = 0;

    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iSmall++;
        }
        else if((*str >= 'A') && (*str <= 'Z'))
        {
            iCapital++;
        }

        str++;
    }

    return (iSmall - iCapital);
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string:\n");
    scanf("%[^\n]", arr);

    iRet = Difference(arr);

    printf("%d", iRet);

    return 0;
}
