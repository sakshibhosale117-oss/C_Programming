
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Sum
//  Input         : Integer
//  Output        : Integer
//  Description   : Return summation of digits using recursion
//  Date          : 16/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    if(iNo == 0)
    {
        return 0;
    }

    return (iNo % 10) + Sum(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d\n",iRet);

    return 0;
}
