#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
//////////////////////////////////////////////////////////
//
//  Function name : DisplayDigit
//  Input         : Integer
//  Output        : BOOLEAN
//  Description   : Accept number from user and check whether it contains 0 in it or not
//  Date          : 6/11/2026
//  Author        : Sakshi Tatyaso Bhosale
//
//////////////////////////////////////////////////////////

BOOL ChkZero(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;     //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iNo = iNo / 10;   
        
        if(iDigit == 0)
        {
            return TRUE;
        }
         
    }
    return FALSE;
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number : ");
    scanf("%d",&iValue);

    bRet = ChkZero(iValue);

    if(bRet == TRUE)
    {
        printf("It contains Zero");
    }
    else
    {
        printf("It does not contains Zero");
       
    }
    
    return 0;
}