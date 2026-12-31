
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Mult
//  Input         : Integer
//  Output        : Integer
//  Description   : Return product of digits using recursion
//  Date          : 16/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Mult(int iNo)
{
    if(iNo < 10)
    {
        return iNo;
    }

    return (iNo % 10) * Mult(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        iValue = -iValue;
    }

    iRet = Mult(iValue);

    printf("%d\n",iRet);

    return 0;
}
