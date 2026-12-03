#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountDiff
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and return difference between summmation of even digits and summmation of odd digits
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountDiff(int iNo)
{
    int iDigit = 0;
    int iSumEven = 0 ,  iSumOdd = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }
    
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iNo = iNo / 10;   

        if(iDigit % 2 == 0)
        {
            iSumEven = iSumEven + iDigit; 
        }
        if(iDigit % 2 != 0)
        {
            iSumOdd = iSumOdd + iDigit;
        }
         
    }
    return iSumEven - iSumOdd;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountDiff(iValue);

    printf("%d",iRet);
    
    return 0;
}