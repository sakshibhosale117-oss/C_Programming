#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountEven
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and count of even digits 
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountEven(int iNo)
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
        
        if(iDigit % 2 == 0)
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

    iRet = CountEven(iValue);

    printf("Even Digits : %d",iRet);
    
    return 0;
}