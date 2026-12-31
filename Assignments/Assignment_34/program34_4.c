
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Fact
//  Input         : Integer
//  Output        : Integer
//  Description   : Return factorial of given number
//                  using recursion
//  Date          : 16/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    }

    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        printf("Factorial is not defined for negative numbers\n");
        return -1;
    }

    iRet = Fact(iValue);

    printf("%d\n",iRet);

    return 0;
}
