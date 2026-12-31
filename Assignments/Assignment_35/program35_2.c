
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Max
//  Input         : Integer
//  Output        : Integer
//  Description   : Return largest digit from given number
//                  using recursion
//  Date          : 19/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iMax = Max(iNo / 10);

    if(iDigit > iMax)
    {
        return iDigit;
    }
    else
    {
        return iMax;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Max(iValue);

    printf("%d\n",iRet);

    return 0;
}
