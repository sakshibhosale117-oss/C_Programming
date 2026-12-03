#include<stdio.h>

//////////////////////////////////////////////////////////
//
//  Function name : CountTwo
//  Input         : Integer
//  Output        : Integer
//  Description   : Accept number from user and count frequency of 2 in it
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

int CountTwo(int iNo)
{
    int iDigit = 0;
    int iCount2 = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iNo = iNo / 10;   
        
        if(iDigit == 2)
        {
            iCount2++;
        }
         
    }
    return iCount2;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    iRet = CountTwo(iValue);

    printf("Number contains 2's : %d",iRet);
    
    return 0;
}