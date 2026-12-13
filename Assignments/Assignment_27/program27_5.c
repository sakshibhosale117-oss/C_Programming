
#include<stdio.h>
#include<string.h>

//////////////////////////////////////////////////////////
//
//  Function name : Reverse
//  Input         : String
//  Output        : void
//  Description   : Accept string and display it in reverse order
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void Reverse(char *str)
{
    int iCnt = 0;

    iCnt = strlen(str);

    for(iCnt = iCnt - 1; iCnt >= 0; iCnt--)
    {
        printf("%c", str[iCnt]);
    }
}

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%19[^\n]", arr);

    Reverse(arr);

    return 0;
}
