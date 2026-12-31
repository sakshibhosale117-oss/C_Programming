
#include<stdio.h>

////////////////////////////////////////////////////////////
//
//  Function name : Reverse
//  Input         : Integer
//  Output        : Integer
//  Description   : Return reverse of given number
//                  using recursion
//  Date          : 19/12/2026
//  Author        : Sakshi Tatyaso Bhosale
//
////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    int iTemp = 0;
    int iPower = 1;

    if(iNo < 10)
    {
        return iNo;
    }

    iTemp = iNo / 10;

    while(iTemp != 0)
    {
        iPower = iPower * 10;
        iTemp = iTemp / 10;
    }

    return ((iNo % 10) * iPower) + Reverse(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    if(iValue < 0)
    {
        printf("Enter positive number\n");
        return -1;
    }

    iRet = Reverse(iValue);

    printf("%d\n",iRet);

    return 0;
}
