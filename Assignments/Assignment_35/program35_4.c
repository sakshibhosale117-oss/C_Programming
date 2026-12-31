
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Min
//  Input         : Integer
//  Output        : Integer
//  Description   : Return smallest digit from given number
//                  using recursion
//  Date          : 19/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iMin = Min(iNo / 10);

    if(iDigit < iMin)
    {
        return iDigit;
    }
    else
    {
        return iMin;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d\n",iRet);

    return 0;
}
