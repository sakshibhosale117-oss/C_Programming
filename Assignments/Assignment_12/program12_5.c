#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : Count
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and count frequency of such digits which are less than 6
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int Count(int iNo)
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
        
        if(iDigit < 6)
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

    iRet = Count(iValue);

    printf("Digits less than 6 are : %d",iRet);
    
    return 0;
}