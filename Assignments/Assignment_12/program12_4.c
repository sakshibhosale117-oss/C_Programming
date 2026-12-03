#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountFour
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and count frequency of 4 in it
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountFour(int iNo)
{
    int iDigit = 0;
    int iCount4 = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iNo = iNo / 10;   
        
        if(iDigit == 4)
        {
            iCount4++;
        }
         
    }
    return iCount4;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountFour(iValue);

    printf("Number contains 4's : %d",iRet);
    
    return 0;
}