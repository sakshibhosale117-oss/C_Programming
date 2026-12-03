#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountRange
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and count digits between 3 and 7 
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountRange(int iNo)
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
        
        if(iDigit >= 3 && iDigit <= 7)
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

    iRet = CountRange(iValue);

    printf("%d",iRet);
    
    return 0;
}