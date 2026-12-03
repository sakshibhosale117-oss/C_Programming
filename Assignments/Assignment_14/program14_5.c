
#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : FactDiff
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and return difference between summation of all its factors and non factors
//  Date          : 9/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int FactDiff(int iNo)
{
    int iCnt = 0;
    int iNonFactSum = 0;
    int iFactSum = 0;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
        {
            iNonFactSum = iNonFactSum + iCnt;
        }
        else
        {
            iFactSum = iFactSum + iCnt;
        }
    }

    return iFactSum - iNonFactSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = FactDiff(iValue);

    printf("%d",iRet);

    return 0;
}
