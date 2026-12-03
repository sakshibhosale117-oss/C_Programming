#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : MultDigits
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and return multiplication of digits
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int MultDigits(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }

    iCount = 1;
    
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iNo = iNo / 10;   

        iCount =  iCount * iDigit;
         
    }
    return iCount;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = MultDigits(iValue);

    printf("%d",iRet);
    
    return 0;
}