#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountOdd
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and count of odd digits 
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountOdd(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iNo = iNo / 10;   
        
        if(iDigit % 2 != 0)
        {
            iCount++;
        }
         
    }
    return iCount;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountOdd(iValue);

    printf("Count Odd Digits : %d",iRet);
    
    return 0;
}