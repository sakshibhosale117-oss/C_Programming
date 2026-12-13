
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : DisplayASCII
//  Input         : Nothing
//  Output        : Display ASCII Table
//  Description   : Display symbol, decimal, hexadecimal
//                  and octal representation of every
//                  member from 0 to 255.
//  Date          : 04/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

void DisplayASCII()
{
    int iCnt = 0;

    printf("Symbol\tDecimal\tHexadecimal\tOctal\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        printf("%c\t%d\t%X\t\t%o\n", iCnt, iCnt, iCnt, iCnt);
    }
}

int main()
{
    DisplayASCII();

    return 0;
}
